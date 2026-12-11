class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), n = t.size();
        if (m > n) return false;
        if (m == 0) return true;

        // pre[k] = number of t chars needed to match s[0..k-1] greedily from the left
        //          (n + 1 means impossible)
        vector<int> pre(m + 1);
        pre[0] = 0;
        for (int k = 0, j = 0; k < m; k++) {
            while (j < n && t[j] != s[k]) j++;
            pre[k + 1] = (j < n) ? ++j : n + 1;
            if (j > n) { for (int r = k + 2; r <= m; r++) pre[r] = n + 1; break; }
        }

        // suf[k] = start index in t where s[k..m-1] matches greedily from the right
        //          (-1 means impossible)
        vector<int> suf(m + 1);
        suf[m] = n;
        for (int k = m - 1, j = n - 1; k >= 0; k--) {
            while (j >= 0 && t[j] != s[k]) j--;
            suf[k] = (j >= 0) ? j-- : -1;
            if (suf[k] == -1) { for (int r = k - 1; r >= 0; r--) suf[r] = -1; break; }
        }

        // Try changing s[k]: need a free t character between the prefix and suffix
        for (int k = 0; k < m; k++) {
            if (pre[k] <= n && suf[k + 1] >= 0 && pre[k] < suf[k + 1])
                return true;
        }
        return false;
    }
};