class Solution {
public:
      void expandAroundCenter(const string& s, int left, int right, int& start, int& maxLen) {
      while (left >= 0 && right < s.length() && s[left] == s[right]) {
      int currentLen = right - left + 1;
  if (currentLen > maxLen) {
      maxLen = currentLen;
  start = left;
  }
            left--;
            right++;
        }
  }
string longestPalindrome(string s) {
    if (s.empty()) return "";
    
    int start = 0;
    int maxLen = 1;
    
    for (int i = 0; i < s.length(); i++) {
        // Odd length palindrome check (e.g., "aba")
        expandAroundCenter(s, i, i, start, maxLen);
        
        // Even length palindrome check (e.g., "abba")
        expandAroundCenter(s, i, i + 1, start, maxLen);
    }
    
    // Yeh poori substring return karega, sirf number nahi
    return s.substr(start, maxLen);    
    }
};