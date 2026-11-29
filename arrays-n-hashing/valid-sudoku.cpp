#include <vector>
#include <iostream>
#include <unordered_set>

using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<int>> hashSetBlock(9);
        unordered_set<int> hashSetRow;
        vector<unordered_set<int>> hashSetCol(9);


        for(int i = 0; i < 9; i++){
            // for(char item : board[i]){
            //     if (item != '.' && !hashSet.insert(item).second) {
            //       return false;
            //     }
            // }
            // hashSet.clear();
             for(int j = 0 ; j < 9; j++){
                char item = board[i][j];

                 if (item == '.') continue;
                int blockId = (i/3) * 3 + (j/3) ;

                if (!hashSetRow.insert(item).second) return false;
                if (!hashSetCol[j].insert(item).second) return false;      // Used [j] instead of [i]
                if (!hashSetBlock[blockId].insert(item).second) return false;

            }
            hashSetRow.clear();

        }
        return true;
    }
};


int main(int argc, char const *argv[])
{
    Solution sol;
    vector<vector<char>> in = {
    {'5','3','.','.','7','.','.','.','.'},
    {'6','.','.','1','9','5','.','.','.'},
    {'.','9','8','.','.','.','.','6','.'},
    {'8','.','.','.','6','.','.','.','3'},
    {'4','.','.','8','.','3','.','.','1'},
    {'7','.','.','.','2','.','.','.','6'},
    {'.','6','.','.','.','.','2','8','.'},
    {'.','.','.','4','1','9','.','.','5'},
    {'.','.','.','.','8','.','.','7','9'}
    
};
    cout << sol.isValidSudoku(in);
    return 0;
}
