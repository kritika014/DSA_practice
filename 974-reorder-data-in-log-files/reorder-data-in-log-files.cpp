class Solution {
public:
    vector<string> reorderLogFiles(vector<string>& logs) {
        int n = logs.size();
        vector<string> ans;
        vector<pair<string, string>> v1;
        vector<string> v2;
        for (auto& log : logs) {
            int sp = log.find(' ');
            string id = log.substr(0, sp);
            string content = log.substr(sp + 1);

            if (isdigit(content[0])) {
                v2.push_back(log);
            } else {
                v1.push_back({content, id});
            }
        }

        sort(v1.begin(),v1.end());

        for(int i=0;i<v1.size();i++){
            ans.push_back(v1[i].second + " " + v1[i].first);
        }
        for(int i=0;i<v2.size();i++){
            ans.push_back(v2[i]);
        }

        return ans;
    }
};