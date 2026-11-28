class Solution {
    int plaindromeCount(string& s, int left, int right){
      int n = s.size();
      int count = 0;
      while(left >= 0 && right < n && s[left] == s[right]){
        left--;
        right++;
        count++;
      }
      return count;
    }
public:
    int countSubstrings(string s) {
        int n = s.size();
        if(n<=1) return 1;

        int count = 0;
        for(int i = 0;i<n;i++){
            //For the Odd length substring start both pointer with same idx
            int odd = plaindromeCount(s, i, i);
            //For the Even start with two adjacent char 
            int even = plaindromeCount(s, i, i+1);
            
            count += (even + odd);
        }
        return count;
    }
};