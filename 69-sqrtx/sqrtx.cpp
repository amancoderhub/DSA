class Solution {
public:
    int mySqrt(int x) {
        if(x<2) return x;
        int left = 1, right = x/2;
        while(left<=right){
            long long mid = left + (right-left)/2;
            long long sqaure = mid * mid;
            if(sqaure == x) return (int)mid;
            if(sqaure < x)  left = mid+1;
            else right = mid - 1; 
        }
        return right;
    }
};