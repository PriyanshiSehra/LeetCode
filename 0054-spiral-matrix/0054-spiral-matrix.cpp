class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m= matrix.size();
        int n = matrix[0].size();
        int top= 0;
        int bottom= m-1;
        int left=0;
        int right= n-1;
        vector<int> res;
        
        while(top<=bottom && left<= right){
            for(int i =left; i<= right; i++){
                res.push_back(matrix[top][i]);
                
            }
            top++;
            for(int j = top; j<= bottom; j++){
                res.push_back(matrix[j][right]);

            }
            right--;
            if(top<=bottom){
                for(int i= right; i>=left; i--){
                   res.push_back(matrix[bottom][i]);

                }
                bottom--;
            }
            if(right>=left){
                for(int j = bottom; j>= top; j--){
                    res.push_back(matrix[j][left]);

                }
                left++;
            }
        }
        return res;
    }
};