class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int rows=mat.size();
     int cols=mat[0].size();
     int s=0;
     int e=cols-1;
     while(s<=e){
         int mid=s+(e-s)/2;
        int maxrow=0;
         for(int i=0;i<rows;i++){
             if(mat[i][mid]>mat[maxrow][mid]){
                 maxrow=i;
             }
         }
         int val=mat[maxrow][mid];
         int left=(mid>0)? mat[maxrow][mid-1]:-1;
         int right=(mid<cols-1)? mat[maxrow][mid+1]:-1;
         if(val>left && val>right){
             return {maxrow,mid};
         }
         else if(right>val){
             s=mid+1;
         }
         else{
             e=mid-1;
         }
         
     }
     return{-1,-1};   
    }
};