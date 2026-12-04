class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       int n=nums.size() ;
 unordered_map<int,int> map; // diary
 for(int i=0;i<n;i++){
     int complement=target-nums[i];   // mujhe kya chahiye?
     if(map.find(complement)!=map.end()){
         return {map[complement],i};   // mil gaya: purana index + current i
     }
     // 2. Nahi mila to diary me likh lo
     map[nums[i]]=i;
 }
 return {};
      
    }
};