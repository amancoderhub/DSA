class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int>counts;
        int len = nums.size()/2;
        for(int num : nums){
            counts[num]++;
            if(counts[num]>len){
                return num;
            }
        }
        return -1;
    }
};