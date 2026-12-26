class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, bool> mp;
        for (auto i : bulbs) {
            auto it = mp.find(i);
            if (it != mp.end()) {
                mp[i] = !mp[i];
            } else {
                mp[i] = true;
            }
        }

        vector<int> ans;
        for (auto i : mp) {
            if (i.second == true) {
                ans.push_back(i.first);
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};