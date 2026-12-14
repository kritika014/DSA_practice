class Solution {
public:
    int n;
    int m;
    vector<vector<int>>vec={{-1,0},{0,-1},{1,0},{0,1}};
    bool dfs(int r, int c,int idx, vector<vector<char>>& board, string word) {
        if(idx==word.size()){
            return true;
        }
        if(r>=n||r<0||c>=m||c<0){
            return false;
        }
        if (board[r][c] != word[idx]) return false;

        char temp = board[r][c];
        board[r][c] = '#';                                  // mark visited

        for (auto& d : vec) {
            if (dfs(r + d[0], c + d[1], idx + 1, board, word))
                return true;
        }

        board[r][c] = temp;                                 // backtrack
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        n = board.size();
        m = board[0].size();

        char first = word[0];

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (board[i][j] == first && dfs(i,j,0,board,word)) {
                    return true;
                }
            }
        }

        return false;
    }
};