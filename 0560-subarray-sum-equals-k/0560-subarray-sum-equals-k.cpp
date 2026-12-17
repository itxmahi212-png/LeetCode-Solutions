class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
      int n=nums.size() ;
  unordered_map<int,int> mp;
  mp[0]=1;
  int cnt=0;
  int presum=0;
   
  for(int i=0;i<n;i++){
      presum+=nums[i];
      int rem=presum-k;
      cnt+=mp[rem];
      mp[presum]+=1;
  }
  return cnt;     
    }
};