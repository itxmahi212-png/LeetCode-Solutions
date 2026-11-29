class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
      int n=nums.size();
      if(n==0) return {};
    vector<int> v1;
     vector<int> v2;
     for(int i=0;i<n;i++){
         if(nums[i]>=0){
             v1.push_back(nums[i]);
         }
         else{
             v2.push_back(nums[i]);
         }
     }
     int i=0;
     int m=0;
     while(i<n){
         nums[i]=v1[m];
         nums[i+1]=v2[m];
         i+=2;
     
     m++;
     }
     return nums;      
    }
};