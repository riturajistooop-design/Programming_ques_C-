class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        for (char c : s) {
            int d = ans.empty() ? 0 : abs(ans.back() - c);
            if (!ans.empty() && (d == 1 || d == 25)) {
                ans.pop_back();   // consecutive pair, remove it
            } else {
                ans += c;         // keep c
            }
        }
        return ans;
    }
};