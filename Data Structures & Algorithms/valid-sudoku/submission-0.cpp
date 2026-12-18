class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            unordered_set<char> seenRow;
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') continue;
                if (seenRow.find(board[i][j]) != seenRow.end()) {
                    return false;
                } else {
                    seenRow.insert(board[i][j]);
                }
            }
        }
        for (int i = 0; i < 9; i++) {
            unordered_set<char> seenCol;
            for (int j = 0; j < 9; j++) {
                if (board[j][i] == '.') continue;
                if (seenCol.find(board[j][i]) != seenCol.end()) {
                    return false;
                } else {
                    seenCol.insert(board[j][i]);
                }
            }
        }
        for (int b = 0; b < 9; b++) {
            unordered_set<char> seenBox;
            int startRow = (b / 3) * 3;
            int startCol = (b % 3) * 3;
            for (int r = 0; r < 3; r++) {
                for (int c = 0; c < 3; c++) {
                    char cell = board[startRow + r][startCol + c];
                    if (cell == '.') continue;
                    if (seenBox.count(cell)) return false;
                    seenBox.insert(cell);
                }
            }
        }
        return true;
    }
};
