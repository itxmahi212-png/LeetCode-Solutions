class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
    int r=matrix.size() ;
    vector<vector<int>> ans(r,vector<int>(r));
  for(int i=0;i<matrix.size();i++){
      for(int j=0;j<matrix.size();j++){
      //    row-col           row-col
         ans [i][j]=matrix[r-1-j][i];
      }
  }
  matrix=ans;
  for(auto x:ans){
      for(int res:x){
          cout<<res<<" ";
      }
      cout<<endl;
  }   
    }
};