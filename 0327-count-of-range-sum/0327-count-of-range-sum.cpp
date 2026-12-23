class Solution {
public:
    int merge(vector<long long>& prefix, int left, int mid, int right, int lower, int upper) {
        int ans = 0;
        int start = mid + 1;
        int end = mid + 1;

        for (int i = left; i <= mid; i++) {
            while (start <= right && prefix[start] - prefix[i] < lower)
                start++;

            while (end <= right && prefix[end] - prefix[i] <= upper)
                end++;

            ans += end - start;
        }

        vector<long long> temp;
        int i = left, j = mid + 1;

        while (i <= mid && j <= right) {
            if (prefix[i] <= prefix[j])
                temp.push_back(prefix[i++]);
            else
                temp.push_back(prefix[j++]);
        }

        while (i <= mid) temp.push_back(prefix[i++]);
        while (j <= right) temp.push_back(prefix[j++]);

        for (int i = left; i <= right; i++)
            prefix[i] = temp[i - left];

        return ans;
    }

    int solve(vector<long long>& prefix, int left, int right, int lower, int upper) {
        if (left >= right) return 0;

        int mid = left + (right - left) / 2;

        int ans = solve(prefix, left, mid, lower, upper);
        ans += solve(prefix, mid + 1, right, lower, upper);
        ans += merge(prefix, left, mid, right, lower, upper);

        return ans;
    }

    int countRangeSum(vector<int>& nums, int lower, int upper) {
        vector<long long> prefix(nums.size() + 1, 0);

        for (int i = 0; i < nums.size(); i++)
            prefix[i + 1] = prefix[i] + nums[i];

        return solve(prefix, 0, prefix.size() - 1, lower, upper);
    }
};