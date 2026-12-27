class Solution {
public:
    int beautySum(string s) {
      int n=s.size();
     int total=0;
     for(int i=0;i<n;i++){
         long long freq[26]={0};
         for(int j=i;j<n;j++){
             freq[s[j]-'a']++;
             long long mini=INT_MAX;
             long long maxi=0;
             for(int k=0;k<26;k++){
                 if(freq[k]>0){
                     maxi=max(maxi,freq[k]);
                     mini=min(mini,freq[k]);
                 }
             }
             total+=maxi-mini;
     }
     }
     return total;   
    }
};