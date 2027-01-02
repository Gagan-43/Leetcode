class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int low = 0;
        int sum = 0;

        int minLen = INT_MAX;

        for (int high = 0; high < nums.size(); high++) {

            sum += nums[high];

            while (sum >= target) {

                int len = high - low + 1;

                minLen = min(minLen, len);

                sum -= nums[low];

                low++;
            }
        }

        if (minLen == INT_MAX) {
            return 0;
        }

        return minLen;
    }
};