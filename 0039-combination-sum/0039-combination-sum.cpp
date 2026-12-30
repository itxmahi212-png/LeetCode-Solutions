class Solution {
public:
     
     vector<vector<int>> ans;
    void dfs(vector<int>& candidates, int i, int target, vector<int>& current) {
        if (target == 0) {
            ans.push_back(current);
            return;
        }

        if (i == candidates.size() || target < 0) {
            return;
        }

        // pick
        current.push_back(candidates[i]);
        dfs(candidates, i, target - candidates[i], current);
        current.pop_back();

        // not pick
        dfs(candidates, i + 1, target, current);
    }
  vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> current;
        dfs(candidates, 0, target, current);
        return ans;   
    }
};