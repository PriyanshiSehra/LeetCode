class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        //brute force appraoc uses that we simply create another matrix and then by the logic we change the rows and columns
        //where matrix[i][j] <-> ans[j][n-1-i]
        //optimised approach uses the idea that the 90 degree rotation is simply the transpose followed by reverse of each row
        
        int m = matrix.size();
        int n = matrix[0].size();
        // transpose
        //it means that we are simply converting the rows into columns
        // which means that we are essentially just swapping the values of rows and columns, ie, i and j 
        /// yaad rakhiyo ye!!!!!!!!!!!!, the logic of transpose

        //in place
        for(int i = 0; i< m ; i++){
            for(int j = i+1; j< n ; j++){
                swap(matrix[i][j], matrix[j][i]);

            }

        } 
        for(int i =0; i< m ; i++){
            reverse(matrix[i].begin(), matrix[i].end());

        }

    }
};