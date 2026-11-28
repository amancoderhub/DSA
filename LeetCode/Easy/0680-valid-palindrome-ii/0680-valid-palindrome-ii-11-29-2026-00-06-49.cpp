class Solution {
    bool isPlaindrome(const string& str){
        // function of the plaindrome
        int l = 0;
        int r = str.size()-1;
        while(l<r){
            if(str[l]!=str[r]){
                return false;
            }
            l++;
            r--;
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
                string s1 = s;
                s1.erase(left, 1);
                //2nd right remove
                string s2 = s;
                s2.erase(right, 1);

                return (isPlaindrome(s1) || isPlaindrome(s2));
            }
            left++;
            right--;
        }
        return true;
    }
};
