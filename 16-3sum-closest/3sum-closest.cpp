class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        int res = 0;
        int maxDiff = INT_MAX;
        
        for (int i = 0; i < n - 2; i++) {
            int l = i + 1;
            int r = n - 1;
            while (l < r) {
                int sum = nums[i] + nums[l] + nums[r];

                int diff = abs(sum - target);
                if (diff < maxDiff) {
                    maxDiff = diff;
                    res = sum;
                }
                if (sum == target) {
                    // res = sum;
                    l++;
                    r--;
                } else if (sum < target) {
                    l++;
                } else {
                    r--;
                }
            }
        }
        return res;
    }
};