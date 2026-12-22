class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
         int n=nums.size();
    int s=1;
    int e=nums[0];
    for(int i=0;i<n;i++){
        e=max(e,nums[i]);
    }
     int ans=e;
     while(s<=e){
         int divisor=s+(e-s)/2;
       /*  Divisor bara hoga to Sum chhota hoga.
           Divisor chhota hoga to Sum bara hoga.*/
        int sum=0;
         for(int i=0;i<n;i++){
            
         sum+=(nums[i]+divisor-1)/divisor;
        }
         if(sum<=threshold){
             ans=divisor;
             e=divisor-1;
         }
         else{
             s=divisor+1;
         }
         
     }
     return ans;   
    }
};