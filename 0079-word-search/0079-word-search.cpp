class Solution {
private:
    vector<vector<char>> board;
    int ROWS;
    int COLS;
    int dir[5] = {1, 0, -1, 0, 1};
public:
    bool DFS(int m, int n, int index, string& word){
        if(index >= word.length()) return true;
        if(m < 0 || m >= ROWS || n < 0 || n >= COLS || board[m][n] != word[index]){
            return false;
        }

        char curPositionVal = board[m][n];
        board[m][n] = '#';
        for(int i = 0; i < 4; i++){
            int next_m = m+dir[i];
            int next_n = n+dir[i+1];
            if(DFS(next_m, next_n, index+1, word)) return true;
        }
        board[m][n] = curPositionVal;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        this->board = board;
        ROWS = board.size();
        COLS = board[0].size();

        if(word.length() > ROWS*COLS) return false;

        for(int m = 0; m < ROWS; m++){
            for(int n = 0; n < COLS; n++){
                if(DFS(m, n, 0, word)) return true;
            }
        }

        return false;
    }
};