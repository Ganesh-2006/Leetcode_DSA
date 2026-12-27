class Solution {
public:
    string resstring;
    string res;
    void ispalindrome() {
        string sub = res;
        reverse(sub.begin(), sub.end());
        while (sub.size() > 0) {
            int flag = 0;
            for (int i = 0; i < sub.size() / 2; i++) {
                if (sub[i] != sub[sub.size() - i - 1]) {
                    flag = 1;
                    break;
                }
            }
            if (flag == 0) {
                if (sub.size() > resstring.size()) {
                    resstring = sub;
                    //cout << sub;
                }
            }
            sub.pop_back();
        }
    }
    string longestPalindrome(string s) {
        int i = 0;
        while (i < s.size()) {
            res.push_back(s[i]);
            i++;
            ispalindrome();
        }
        reverse(resstring.begin(), resstring.end());
        return resstring;
    }
};