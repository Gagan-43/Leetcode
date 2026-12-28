class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {

        vector<int> nums1; // Negative squares
        vector<int> nums2; // Positive squares

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] < 0) {
                nums1.push_back(nums[i] * nums[i]);
            }
            else {
                nums2.push_back(nums[i] * nums[i]);
            }
        }

        // Reverse negative squares
        reverse(nums1.begin(), nums1.end());

        int l = 0;
        int r = 0;

        int m = nums1.size();
        int n = nums2.size();

        vector<int> res;

        // Merge two sorted arrays
        while(l < m && r < n) {

            if(nums1[l] <= nums2[r]) {
                res.push_back(nums1[l]);
                l++;
            }
            else {
                res.push_back(nums2[r]);
                r++;
            }
        }

        while(l < m) {
            res.push_back(nums1[l]);
            l++;
        }

        while(r < n) {
            res.push_back(nums2[r]);
            r++;
        }

        return res;
    }
};