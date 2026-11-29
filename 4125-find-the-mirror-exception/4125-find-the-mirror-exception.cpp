class Solution {
private:
    int Reverse(int n) {
        int reverse = 0;
        while (n > 0) {
            int digit = n % 10;
            reverse = reverse * 10 + digit;
            n /= 10;
        }
        return reverse;
    }

public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, bool> mp;
        for (auto i : nums) {
            mp[i] = true;
        }

        for (auto i : nums) {
            auto it = mp.find(Reverse(i));
            if (it == mp.end()) {
                return i;
            }
        }

        return -1;
    }
};