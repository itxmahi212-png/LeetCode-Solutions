class Solution {
public:
    int myAtoi(string s) {
      int i=0;
    int sign=1;
    long long result=0;
    
    while(i<s.size() && s[i]==' '){
        i++;
    }
    if(i<s.size() && s[i]=='-'){
        sign=-1;
        i++;
    }
    else if(i<s.size() && s[i]=='+'){
        i++;
    }
    while(i<s.size() && s[i]>='0' && s[i]<='9'){
        int val=s[i]-'0';
        result=result*10+val;
        i++;
        
        if(result>2147483648) break;
        
    }
    result=result*sign;
    
    if(result>2147483647) return 2147483647;
    if(result<-2147483648) return -2147483648;
    return result;
       
    }
};