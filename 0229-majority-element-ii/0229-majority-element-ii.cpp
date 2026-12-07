class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
      int n= nums.size();
     if(n==0) return {};
     unordered_map<int,int> map;
     for(int i=0;i<n;i++){
        map[nums[i]]++; 
     }
     vector<int> ans;
      for(auto &p:map){
          if(p.second>n/3){
               ans.push_back(p.first);
               
          }
      }
     return ans;   
    }
};