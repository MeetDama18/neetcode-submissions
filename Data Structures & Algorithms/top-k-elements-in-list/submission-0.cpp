class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // 1. Count frequencies using unordered_map
        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        // 2. Move {frequency, number} pairs into a vector so we can sort them
        vector<pair<int, int>> arr;
        for (auto& p : freq) {
            arr.push_back({p.second, p.first}); // {count, num}
        }

        // 3. Sort in descending order (highest frequency first)
        sort(arr.rbegin(), arr.rend());

        // 4. Collect the top k numbers
        vector<int> res;
        for (int i = 0; i < k; i++) {
            res.push_back(arr[i].second); // .second is the original number
        }

        return res;
    }
};