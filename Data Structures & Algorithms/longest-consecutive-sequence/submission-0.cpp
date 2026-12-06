class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());  // copy nums into a set (removes duplicates)

        int longest = 0;

        for (int n : s) {
            if (s.count(n - 1)) continue;  // n - 1 exists, so n isn't a start; skip

            int length = 1;
            while (s.count(n + length)) {  // is the next number in the sequence in s?
                length++;
            }
            longest = max(longest, length); // keep the biggest length found so far
        }
        return longest;
    }
};
