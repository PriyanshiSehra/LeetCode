class Solution {
public:


    bool dfs(int i, int j, vector<vector<char>>& board, int k, int l, string word  ){
        int m = board.size();
        int n = board[0].size();
        if(k== l) return true;
        if(i<0 || i>=m || j< 0|| j>=n || word[k]!= board[i][j]) return false;

        char t= word[k];
        board[i][j]= '#';
        bool found= dfs(i+1, j , board, k+1, l, word)|| dfs(i, j+ 1, board, k+1, l, word) || dfs(i-1, j , board, k+1, l, word) || dfs(i, j-1 , board, k+1, l, word);
        board[i][j]= t;
        return found;
    }
    bool exist(vector<vector<char>>& board, string word) {
        //dfs+ backtracking on the grid
        //one imoortant observation is that in dfs wee return at the very first line if we dont find something, like in true or false, the very first thing we do in the dfs is that we retyurn 
        int m = board.size();
        int n = board[0].size();
        int l = word.length();
        int k =0;
        
        for(int i = 0; i< m ; i++){
            for(int j =0; j< n ; j++){
                if(dfs(i, j, board, k , l, word)) return true;

            }
        }
        return false;

    }
};