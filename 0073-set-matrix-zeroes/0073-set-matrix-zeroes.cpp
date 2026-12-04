class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
       int m=matrix.size();
     int n=matrix[0].size();
    //  Mujhe col naam ki ek list bana do, jisme n dabbe hon, aur sab me false ho.
     vector<bool> row(m,false);
     vector<bool> col(n,false);
     
     for(int i=0;i<m;i++){
         for(int j=0;j<n;j++){
             if(matrix[i][j]==0){
                 row[i]=true;
                 col[j]=true;
             }
         }
     }
     for(int i=0;i<m;i++){
         for(int j=0;j<n;j++){
             if(row[i]==true || col[j]==true){
                 matrix[i][j]=0;
             }
         }
     }  
    }
};