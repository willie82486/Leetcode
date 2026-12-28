class Solution {
private:
    vector<vector<char>> board;
    int ROWS;
    int COLS;

public:
    int dir[5] = {1, 0, -1, 0, 1};
    bool DFS(int m, int n, int curLen, string& word, vector<vector<bool>>& visited){
        curLen++;
        visited[m][n] = true;

        if(curLen == word.length()-1) return true;
        
        bool ret = false;
        for(int i = 0; i < 4; i++){
            int next_m = m+dir[i];
            int next_n = n+dir[i+1];
            if(next_m >= 0 && next_m < ROWS && next_n >= 0 && next_n < COLS){
                if(!visited[next_m][next_n] && board[next_m][next_n] == word[curLen+1]){
                    ret = DFS(next_m, next_n, curLen, word, visited);
                    if(ret) break;
                }
            }
        }
        visited[m][n] = false;
        return ret;
    }
    bool exist(vector<vector<char>>& board, string word) {
        this->board = board;
        ROWS = board.size();
        COLS = board[0].size();

        if(word.length() > ROWS*COLS) return false;
        vector<vector<bool>> visited(ROWS, vector<bool>(COLS, false));
        for(int m = 0; m < ROWS; m++){
            for(int n = 0; n < COLS; n++){
                if(board[m][n] == word[0]){
                    if(DFS(m, n, -1, word, visited)) return true;
                }
            }
        }

        return false;
    }
};