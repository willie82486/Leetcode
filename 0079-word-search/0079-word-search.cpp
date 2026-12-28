class Solution {
public:
    int dir[5] = {1, 0, -1, 0, 1};
    bool DFS(int m, int n, int curLen, string& word, vector<vector<char>>& board, vector<vector<bool>>& visited){
        curLen++;
        visited[m][n] = true;
        // cout << curLen << " " << board[m][n] << endl;
        if(curLen == word.length()-1) return true;
        
        for(int i = 0; i < 4; i++){
            int next_m = m+dir[i];
            int next_n = n+dir[i+1];
            if(next_m >= 0 && next_m < board.size() && next_n >= 0 && next_n < board[0].size()){
                if(!visited[next_m][next_n] && board[next_m][next_n] == word[curLen+1]){
                    // cout << "Next Vist->" << "m = " << next_m << " n = " << next_n << " value: " << board[next_m][next_n] << endl; 
                    if(DFS(next_m, next_n, curLen, word, board, visited)) return true;
                }
            }
        }
        visited[m][n] = false;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        if(word.length() > board.size()*board[0].size()) return false;
        vector<vector<bool>> visited(board.size(), vector<bool>(board[0].size(), false));
        for(int m = 0; m < board.size(); m++){
            for(int n = 0; n < board[0].size(); n++){
                if(board[m][n] == word[0]){
                    if(DFS(m, n, -1, word, board, visited)) return true;
                }
            }
        }

        return false;
    }
};