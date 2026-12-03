class Solution {
    int findLeftMost(vector<int>& nums, int target, int n){//left most 
        int l = 0, r = n-1;
        int leftMost = -1;
        while(l <= r){
            int mid = l + (r-l)/2;
            if(nums[mid]== target){
                leftMost = mid; //possibly ans 
                r = mid - 1;//look more on left
            }
            else if(nums[mid]<target){
                l = mid+1;
            }else{
                r = mid - 1;
            }
        }
        return leftMost;
    }

    int findRightMost(vector<int>& nums, int target, int n){
        int l = 0, r = n-1;
        int rightMost = -1;

        while(l <= r){
            int mid = l + (r-l)/2;
            if(nums[mid]== target){
                rightMost = mid;//possibly ans 
                l = mid + 1;//look more on left
            }
            else if(nums[mid]<target){
                l = mid+1;
            }else{
                r = mid - 1;
            }
        }
        return rightMost;
    }

public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int leftMost = findLeftMost(nums,target,n);
        int rightMost = findRightMost(nums, target, n);

        return {leftMost, rightMost};
    }
};