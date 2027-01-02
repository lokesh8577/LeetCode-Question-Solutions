class Solution {
public:
    int secondHighest(string s) {
        int max = -1, second_max = -1;
        
        for (char c : s) {
            if (isdigit(c)) {
                int digit = c - '0';
                if (digit > max) {
                    second_max = max;
                    max = digit;
                } else if (digit > second_max && digit < max) {
                    second_max = digit;
                }
            }
        }
        
        return second_max;
    }
};