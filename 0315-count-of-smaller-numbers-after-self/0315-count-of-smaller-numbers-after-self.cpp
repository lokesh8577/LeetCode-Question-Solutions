class Solution {
public:
    vector<int> countSmaller(vector<int>& nums) {
        vector<int> temp;
        vector<int> ans(nums.size());

        for (int i = nums.size() - 1; i >= 0; i--) {
            int start = 0;
            int end = temp.size();

            while (start < end) {
                int mid = start + (end - start) / 2;

                if (temp[mid] >= nums[i]) {
                    end = mid;
                } else {
                    start = mid + 1;
                }
            }

            ans[i] = start;
            temp.insert(temp.begin() + start, nums[i]);
        }

        return ans;
    }
};