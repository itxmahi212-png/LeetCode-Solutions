class Solution {
public:
    string removeOuterParentheses(string s) {
       int depth=0;
     string ans="";
     for (auto x:s){
         if(x=='('){
             depth++;
             if(depth>1) ans+=x; //bahar wala nhi lena: jb depth 0 se 1 ho ya 1 se 0 ho...
         }
         else{
             if(depth>1) ans+=x; // phly lo ,phir baharao
             depth--;
         }
     }
     return ans;  
    }
};