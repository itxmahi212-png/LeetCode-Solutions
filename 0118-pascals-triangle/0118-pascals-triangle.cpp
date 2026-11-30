class Solution {
public:
    vector<vector<int>> generate(int numRows) {
      int n=numRows; 
      
    vector<vector<int>> v;
     
    for(int i=0;i<n;i++){
        vector<int> rows;
        long long res=1;
        for(int j=0;j<=i;j++){
            rows.push_back(res);
            res=res*(i-j)/(j+1);
        }
        v.push_back(rows);
    }
    return v;
    }
};