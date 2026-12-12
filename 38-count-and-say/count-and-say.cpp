
class Solution {
public:
    string transform(string s) {
        string temp = "";
        int m = s.size();

        for (int i = 0; i < m; ) {
            int cnt = 1;

            while (i + 1 < m && s[i] == s[i + 1]) {
                cnt++;
                i++;
            }

            temp += to_string(cnt);
            temp += s[i];
            i++;
        }

        return temp;
    }

    string countAndSay(int n) {
        string ans = "1";

        for (int i = 1; i < n; i++) {
            ans = transform(ans);
        }

        return ans;
    }
};
