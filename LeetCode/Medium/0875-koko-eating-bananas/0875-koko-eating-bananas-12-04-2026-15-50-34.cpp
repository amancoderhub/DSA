class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin(),piles.end());
        int ans = r;
        while(l<=r){
           int mid = l + (r-l)/2;

           if(canEat(piles, h, mid)){
              ans = mid;
              r = mid - 1;
           }else{
              l = mid + 1;
           }
        }
        return ans;
    }

    int canEat(vector<int>& piles, int h, int k){
        long long hour = 0;
        for(int i = 0;i< piles.size();i++){
            hour += piles[i]/k;
            if(piles[i]%k!=0){
                hour++;
            }
        }
        return hour<=h;
    }
};