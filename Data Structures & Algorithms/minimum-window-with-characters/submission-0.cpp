class Solution {
public:
    bool valid(vector<int>& window, vector<int>& need) {
        for (int c = 0; c < 128; c++) {
            if (window[c] < need[c]) return false;
        }
        return true;
    }

    string minWindow(string s, string t) {
        if (t.size() > s.size()) return "";

        vector<int> need(128,0), window(128,0);
        for (char c : t) need[c]++;

        int left = 0;
        int bestStart = 0, bestLen = INT_MAX;   // INT_MAX = "nothing found yet"

        for (int right = 0; right < s.size(); right++) {
            window[s[right]]++;

            while(valid(window, need)) {
                if (right - left + 1 < bestLen) {
                    bestLen = right - left + 1;
                    bestStart = left;
                }
                window[s[left]]--;
                left++;
            }
        }
        return bestLen == INT_MAX ? "" : s.substr(bestStart, bestLen);
    }
};
