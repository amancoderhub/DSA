class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
         //Count frequency using the Hashmap O(n)
        unordered_map<int, int>freq;
        for(int num : nums){
            freq[num]++;
        }

        // Maintain a Min Heap of size k storing -> {frequency, number}
        priority_queue<pair<int, int>, vector<pair<int, int>>,greater<pair<int,int>>> minHeap;

        for(auto& entry : freq){
            int num = entry.first;
            int count = entry.second;
            
            minHeap.push({count,num});
            // Remove the element with the smallest frequency if heap exceeds size k
            if(minHeap.size() > k){
                minHeap.pop();
            }
        }
        // Extract the top k elements from the heap
            vector<int>result;
            while(!minHeap.empty()){
                result.push_back(minHeap.top().second);
                minHeap.pop();
            }
        return result;
    }
};