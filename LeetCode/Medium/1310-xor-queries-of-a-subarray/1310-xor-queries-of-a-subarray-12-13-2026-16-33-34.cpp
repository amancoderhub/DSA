class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int m = arr.size();
        vector<int>prefix(m+1, 0);
        for(int i= 0;i<m;i++){
            prefix[i+1] = prefix[i] ^ arr[i];
        }
        int n= queries.size();
        vector<int>ans;
        for(int j = 0;j<n;j++){
            int L = queries[j][0];
            int R = queries[j][1];
            ans.push_back(prefix[R+1] ^ prefix[L]);
        }
        return ans;
    }
};