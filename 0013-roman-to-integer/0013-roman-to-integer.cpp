class Solution {
public:
    int romanToInt(string s) {
       unordered_map<char,int> mp;
	mp['I'] = 1;
    mp['V'] = 5;
    mp['X'] = 10;
    mp['L'] = 50;
    mp['C'] = 100;
    mp['D'] = 500;
    mp['M'] = 1000;
    int sum=0;
	for( int i=0; i<s.size(); i++) { 
	    // end wala i+1 nhi kr skta by chance map ki wja se i+1 0 ho gya lkn uski
	   // condition likhni hai edge case...
// 		if( mp[s[i]]>=mp[s[i+1]] || i==s.size()-1 && mp[s[i]]>=mp[s[i-1]]) {
         if(i==s.size()-1 || mp[s[i]]>=mp[s[i+1]]){
			sum+=mp[s[i]];
		}
		 
		else {
			sum-=mp[s[i]];
		}
	}
	return sum; 
    }
};