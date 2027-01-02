class Solution {
public:

    bool contains(unordered_map<char, int>& mpS,
                  unordered_map<char, int>& mpT) {

        for (auto it : mpT) {

            if (mpS[it.first] < it.second) {
                return false;
            }
        }

        return true;
    }

    string minWindow(string s, string t) {

        int m = s.length();
        int n = t.length();

        if (t.empty() || n > m) {
            return "";
        }

        unordered_map<char, int> mpS;
        unordered_map<char, int> mpT;

        for (char ch : t) {
            mpT[ch]++;
        }

        int low = 0;
        int minLen = INT_MAX;
        int minStart = 0;

        for (int high = 0; high < m; high++) {

            mpS[s[high]]++;

            while (contains(mpS, mpT)) {

                if (high - low + 1 < minLen) {

                    minLen = high - low + 1;
                    minStart = low;
                }

                mpS[s[low]]--;

                if (mpS[s[low]] == 0) {
                    mpS.erase(s[low]);
                }

                low++;
            }
        }

        if (minLen == INT_MAX) {
            return "";
        }

        return s.substr(minStart, minLen);
    }
};