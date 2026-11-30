class Solution {
public:
    vector<int> getRow(int rowIndex) {
      int line=rowIndex-1;
       vector<int> row;
         long long res=1;
         for(int i=0;i<=rowIndex;i++){
             row.push_back(res);
             res=res*(rowIndex-i);
             res=res/(i+1);
         }
         return row;  
    }
};