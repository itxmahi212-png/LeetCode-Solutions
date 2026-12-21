class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
      int n=nums.size();
    int s=0;
    int e=n-1;
     
    while(s<e){
        int mid=s+(e-s)/2;
        if(mid%2==0 && nums[mid+1]==nums[mid] || mid%2==1 && nums[mid-1]==nums[mid]){
            s=mid+1;
        }
        else{
            e=mid;
        }
         
    }
    // s is lye kyn k s<e hony prmid ni nikl skta condition true ho 
    // jye gi is lye s ya e return kr dya...
    return nums[s];   
    }
};