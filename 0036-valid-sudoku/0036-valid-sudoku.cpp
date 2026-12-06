class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<string> mp;
        for(int i =0; i< 9 ; i++){
            for(int j =0; j< 9; j++){
                char d= board[i][j];
                if(d == '.') continue;
                string rowkey= string(1, d) + "row" + to_string(i);
                string colkey= string(1, d) + "col" + to_string(j);
                string boxkey= string(1, d) + "box" + to_string(i/3) + to_string(j/3);
                if(mp.count(rowkey) || mp.count(colkey) || mp.count(boxkey)) return false;
                mp.insert(rowkey);
                mp.insert(colkey);
                mp.insert(boxkey);

            }
        }
        return true;

    }
};