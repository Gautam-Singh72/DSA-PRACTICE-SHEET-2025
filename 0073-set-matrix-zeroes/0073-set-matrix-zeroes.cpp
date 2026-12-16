class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();

        // vector<bool> row(m, 0);
        // vector<bool> col(n, 0);
        int firstCol=1;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(matrix[i][j]==0){
                    if(j==0){
                        firstCol=0;
                        continue;
                    }
                    matrix[i][0]=0;
                    matrix[0][j]=0;
                }
            }
        }

        for(int i=m-1; i>=0; i--){
            for(int j=n-1; j>=1; j--){
                if(matrix[i][0]==0 || matrix[0][j]==0){
                    matrix[i][j]=0;
                }
            }
        }
        if(firstCol==0){
            for(int i=0; i<m; i++){
                matrix[i][0]=0;
            }
        }
        // return matrix;
    }
};