class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size() - 1;
        int largest = 0;

        while (left < right) {
            int area = (right - left) * min(heights[left], heights[right]); // width * shorter
            largest = max(largest, area);

            if (heights[left] < heights[right]) {
                left++;
            } else {
                right--;
            }
        }

        return largest;
    }
};
