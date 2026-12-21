
class Solution {
public:
    string countAndSay(int n) {
        string s = "1";

        for(int i = 1; i < n; i++) {
            string ans = "";

            for(int j = 0; j < s.size(); ) {
                int cnt = 0;
                char ch = s[j];

                while(j < s.size() && s[j] == ch) {
                    cnt++;
                    j++;
                }

                ans += to_string(cnt) + ch;
            }

            s = ans;
        }

        return s;
    }
};
