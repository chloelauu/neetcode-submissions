class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;          // indices, heights going up
        int largest = 0;

        for (int i = 0; i <= n; i++) {                  // <= n for the fake 0 bar
            int h = (i == n) ? 0 : heights[i];          // height 0 at the end

            while (!st.empty() && h < heights[st.top()]) {
                int height = heights[st.top()]; st.pop();
                int leftWall = st.empty() ? -1 : st.top();
                int width = i - leftWall - 1;
                largest = max(largest, height * width);
            }
            st.push(i);
        }
        return largest;
    }
};
