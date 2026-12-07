class Solution {
public:
    void Solve(string& ans, string temp, int number) {
        number = number % 26;
        for (int i = 0; i < temp.size(); i++) {
            int index = temp[i] - 'a';
            if (index - number < 0) {
                int rem = number - index;
                index = 26 - rem;
                temp[i] = index + 'a';
            } else {
                temp[i] = (index - number) + 'a';
            }
        }

        ans += temp;
    }
    string decryptMessage(string s) {
        string ans = "";
        int index = 0;
        while (index < s.size()) {
            string temp = "";
            while (index < s.size() && s[index] != '#') {
                temp.push_back(s[index]);
                index++;
            }

            index++;
            int number = 0;
            while (index < s.size() && s[index] >= '0' && s[index] <= '9') {
                number = number * 10 + s[index] - '0';
                index++;
            }

            Solve(ans, temp, number);
            if (index < s.size()) {
                ans.push_back(' ');
            }
            index++;
        }

        return ans;
    }
};