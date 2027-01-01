class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;

        while (left < right) {
            int sum = numbers[left] + numbers[right];

            if (sum == target) {
                return {left + 1, right + 1};
            } else if (sum > target) {
                right--;   // Sum is too big, move right pointer left to shrink it
            } else {
                left++;    // Sum is too small, move left pointer right to grow it
            }
        }

        return {};
    }
};