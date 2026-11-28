class Solution {
    bool fun(int left, int right, string s){
        while(left<right){
            if(s[left]!=s[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
public:
    bool validPalindrome(string s) {
        int left = 0;
        int right = s.size()-1;
        while(left<right){
            if(s[left]!=s[right]){
                //1st left remove
                bool pos1 = fun(left+1, right,s);
                //2nd right remove
                bool pos2 = fun(left, right-1,s);

                return (pos1 || pos2);
            }
            left++;
            right--;
        }
        return true;
    }
};
