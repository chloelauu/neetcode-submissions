class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.size() - 1;
        while (left < right) {
            if (!isalnum(s[left])) {
                left++; // if it's not a letter or digit, move past by 1
                continue;
            }

            if (!isalnum(s[right])) {
                right--; // if it's not a letter or digit, move back by 1
                continue;
            }

            if (tolower(s[left]) != tolower(s[right])) return false;

            left++;
            right--;
        }

        return true;
    }
};
