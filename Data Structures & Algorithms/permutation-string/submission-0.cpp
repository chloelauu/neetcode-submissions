class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        vector<int> need(26,0), window(26,0);
        for (char c : s1) need[c - 'a']++;

        for (int right = 0; right < s2.size(); right++) {
            window[s2[right] - 'a']++;

            if (right  >= s1.size()) {
                window[s2[right - s1.size()] - 'a']--;
            }

            if (window == need) return true;
        }

        return false;
    }
};
