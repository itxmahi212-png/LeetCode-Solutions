class Solution {
public:
    int majorityElement(vector<int>& nums) {
      int n=nums.size();
     if(n==0) return -1;
       unordered_map<int,int> freq;
     for(int i=0;i<n;i++){
         freq[nums[i]]++;
     }
     
     for( auto &p:freq){
         if(p.second>n/2){
             return p.first;
         }
     }
    return  -1;    
    }
};