class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for (int r = 0; r < 9; r++) {
            unordered_set<char> seen;
            for (int c = 0; c < 9; c++) {
                char cell = board[r][c];
                if (cell == '.') continue;
                if (seen.count(cell) == 0) {
                    seen.insert(cell);
                } else {
                    return false;
                }
            }
        }

        for (int c = 0; c < 9; c++) {
            unordered_set<char> seen;
            for (int r = 0; r < 9; r++) {
                char cell = board[r][c];
                if (cell == '.') continue;
                if (seen.count(cell) == 0) {
                    seen.insert(cell);
                } else {
                    return false;
                }
            }
        }

        unordered_set<char> boxes[9];
        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                char cell = board[r][c];
                if (cell == '.') continue;
                int thatNumber = ((r / 3) * 3 + (c / 3));
                if (boxes[thatNumber].count(cell) == 0) {
                    boxes[thatNumber].insert(cell);
                } else {
                    return false;
                }
            }
        }

        return true;
    }
};
