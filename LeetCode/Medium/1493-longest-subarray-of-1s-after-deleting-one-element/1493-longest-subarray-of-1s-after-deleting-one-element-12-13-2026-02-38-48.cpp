class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int left = 0;
        int zeroCount = 0;
        int maxLen = 0;

        for (int right = 0; right < nums.size(); right++) {
            if (nums[right] == 0) {
                zeroCount++;
            }

            // Shrink window until there is at most one 0
            while (zeroCount > 1) {
                if (nums[left] == 0) {
                    zeroCount--;
                }
                left++;
            }
            // Length is (right - left + 1) - 1 deleted element = right - left
            maxLen = max(maxLen, right - left);
        }

        return maxLen;
    }
};