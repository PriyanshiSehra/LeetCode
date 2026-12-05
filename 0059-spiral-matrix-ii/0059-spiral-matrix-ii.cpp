class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> res(n , vector<int> (n , 0));
        int v= 1 ;
        int left=0;
        int right=n-1;
        int top= 0;
        int bottom= n-1;

        while(v<= n*n) {
            for(int j= left; j<=right; j++){
                res[top][j]= v;
                v++;
            }
            top++;
            for(int j = top; j<= bottom; j++){
                res[j][right]= v;
                v++;

            }
            right--;

            for(int i= right; i>= left; i--){
                res[bottom][i]= v;
                v++;

            }
            bottom--;
            for(int i= bottom; i>= top; i--){
                res[i][left]= v;
                v++;

            }
            left++;

        }
        return res;
    }
};