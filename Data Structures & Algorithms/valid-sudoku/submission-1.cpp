class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        static const int size = 9;
        bool cols[9][9]{};
        bool rows[9][9]{};
        bool sub_board[9][9]{};
        for(int i = 0;i<size;i++)
        {
            for(int j = 0;j<size;j++)
            {
                if(board[i][j]!='.')
                {
                    int d = board[i][j]-'1';
                    int boxIdx = (i/3)*3+j/3;
                    if(cols[i][d] || rows[d][j] || sub_board[boxIdx][d])
                    {
                        return false;
                    }
                    cols[i][d] = true;
                    rows[d][j] = true;
                    sub_board[boxIdx][d] = true;
                }
            }
        }
        return true;
        
    }   
};
