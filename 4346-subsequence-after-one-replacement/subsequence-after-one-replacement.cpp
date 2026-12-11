class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        vector<int> pref(n + 1);
        vector<int> suff(n + 1);

        // pref[i] = first position in t after matching first i chars
        pref[0] = 0;
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            if (j == m)
                pref[i + 1] = m + 1;
            else
                pref[i + 1] = ++j;
        }

        // Already a subsequence
        if (pref[n] != m + 1)
            return true;

        // suff[i] = position before matching suffix starting at i
        suff[n] = m;
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0)
                suff[i] = -1;
            else
                suff[i] = j--;
        }

        for (int i = 0; i < n; i++) {
            if (pref[i] < suff[i + 1])
                return true;
        }

        return false;


    }
};