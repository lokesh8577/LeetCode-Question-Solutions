class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for (auto ch : s) {
            if (st.empty()) {
                st.push(ch);
                continue;
            }
            char temp1, temp2;
            if (ch == 'a') {
                temp1 = 'z';
                temp2 = ch + 1;
            } else if (ch == 'z') {
                temp1 = ch - 1;
                temp2 = 'a';
            } else {
                temp1 = ch + 1;
                temp2 = ch - 1;
            }
            if (st.top() == temp1 || st.top() == temp2) {
                st.pop();
            } else {
                st.push(ch);
            }
        }

        string ans = "";
        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};