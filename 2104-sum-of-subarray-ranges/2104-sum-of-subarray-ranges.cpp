class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            long long small = INT_MAX;
            long long large = INT_MIN;
            for (int j = i; j < n; j++) {

                small = (small > nums[j]) ? nums[j] : small;
                large = (large < nums[j]) ? nums[j] : large;
                
                ans += large - small;
            }
        }

        return ans;
    }
};