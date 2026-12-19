class Solution {
    struct TrieNode {
        TrieNode* child[26] = {};
        int cnt = 0; // frequency if a word ends here
    };

    void insert(TrieNode* root, const string& w) {
        TrieNode* cur = root;
        for (char ch : w) {
            int i = ch - 'a';
            if (!cur->child[i])
                cur->child[i] = new TrieNode();
            cur = cur->child[i];
        }
        cur->cnt++;
    }

    // a-z DFS: words are visited in lexicographic order
    void dfs(TrieNode* node, string& cur, vector<vector<string>>& buckets) {
        if (node->cnt > 0)
            buckets[node->cnt].push_back(cur);
        for (int i = 0; i < 26; i++) {
            if (node->child[i]) {
                cur.push_back('a' + i);
                dfs(node->child[i], cur, buckets);
                cur.pop_back();
            }
        }
    }

public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        TrieNode* root = new TrieNode();
        for (string& w : words)
            insert(root, w);

        int n = words.size();
        vector<vector<string>> buckets(
            n + 1); // buckets[f] = words with frequency f, already A-Z
        string cur;
        dfs(root, cur, buckets);

        vector<string> ans;
        for (int f = n; f >= 1 && (int)ans.size() < k; f--) {
            for (string& w : buckets[f]) {
                ans.push_back(w);
                if ((int)ans.size() == k)
                    return ans;
            }
        }
        return ans;
    }
};