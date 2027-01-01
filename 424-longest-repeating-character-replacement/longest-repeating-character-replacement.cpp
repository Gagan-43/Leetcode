class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();

        int low = 0;
        int high = 0;

        int maxF = 0;

        int res = 0;

        unordered_map<char, int> mp;

        while (high < n) {
            mp[s[high]]++;

            maxF = max(maxF, mp[s[high]]);

            int winS = high - low + 1;

            while (winS - maxF > k) {
                mp[s[low]]--;
                if (mp[s[low]] == 0) { mp.erase(s[low]); }
                low++;

                winS = high - low + 1;
            }
            res = max(res, winS);
            high++;
        }
        return res;
    }
};