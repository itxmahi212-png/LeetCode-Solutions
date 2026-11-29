class Solution {
public:
    vector<vector<int>> generate(int numRows) {
      
        vector<vector<int>> ans;

        for (int i = 0; i < numRows; i++) {
            vector<int> row;
            int num = 1;

            for (int k = 0; k <= i; k++) {
                row.push_back(num);
                num = num * (i - k) / (k + 1);
            }
            ans.push_back(row);
        }
        return ans;
    
    }
};