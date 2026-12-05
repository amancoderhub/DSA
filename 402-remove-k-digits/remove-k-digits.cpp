class Solution {
public:
    string removeKdigits(string num, int k) {
        string st = ""; // as monotic Increasing stack 
        for (char digit : num) {
            // Greedy step: Pop larger previous digits while k > 0
            while (!st.empty() && k > 0 && st.back() > digit) {
                st.pop_back();
                k--;
            }

            // Avoid pushing leading zeros
            if (!st.empty() || digit != '0') {
                st.push_back(digit);
            }
        }
        while (!st.empty() && k > 0) {
            st.pop_back();
            k--;
        }
        if(st.empty()) return "0";
        else return st;
    }
};