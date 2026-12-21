class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<int>rows(m,0);
        vector<int>columns(n,0);
        for (int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j]==0){
                    rows[i]=1;
                    columns[j]=1;
                }
            }
        }
        for (int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(rows[i]==1 || columns[j]==1){
                    matrix[i][j]=0;
                }
            }
        }
        // for(int i=0;i<matrix.size();i++){
        //     for(int j=0;j<matrix[0].size();j++){
        //         if(matrix[i][j]==0){
        //             for(int k=0;k<matrix.size();k++){
        //                 if (matrix[k][j]!=0)matrix[k][j]=-777777;
        //             }
        //             for(int k=0;k<matrix[0].size();k++){
        //                 if (matrix[i][k]!=0)matrix[i][k]=-777777;
        //             }

        //         }
        //     }
        // }
        // for(int i=0;i<matrix.size();i++){
        //     for(int j=0;j<matrix[0].size();j++){
        //         if(matrix[i][j]==-777777) matrix[i][j]=0;
        //     }
        // }

    }
};