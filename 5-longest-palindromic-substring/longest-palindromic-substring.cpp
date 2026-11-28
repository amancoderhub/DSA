class Solution {
    //Expand Outward from(left, right) and update start and maxLen if longer plainfrome is find 
    void expandAroundCenter(string& s, int left, int right, int& start, int& maxLen){
      int n = s.size();
      while(left >= 0 && right < n && s[left] == s[right]){
        left--;
        right++;
      }
      //loop stop when one step outside the valid bound : valid range ( left+1, right-1)
      int currLen = right - left -1;
      if(currLen > maxLen){
        maxLen = currLen;
        start = left + 1;
      }
    }

public:
    string longestPalindrome(string s) {
        int n = s.size();
        if(n<=1) return s;

        int start = 0; 
        int maxLen = 1;
        for(int i = 0;i<n;i++){
            //For the Odd length substring start both pointer with same idx
            expandAroundCenter(s, i, i, start, maxLen);
            //For the Even start with two adjacent char 
            expandAroundCenter(s, i, i+1, start, maxLen);
        }
        //extract only the substr at the end 
        return s.substr(start, maxLen);
    }
};