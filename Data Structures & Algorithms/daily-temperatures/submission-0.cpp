class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> result(temperatures.size(), 0); // everyone starts at 0
        stack<int> st; // holds the number of day

        for (int i = 0; i < temperatures.size(); i++) {
            while (!st.empty() && temperatures[i] > temperatures[st.top()]) {
                int day = st.top(); st.pop();
                result[day] = i - day;
            }
            st.push(i);
        }
        
        return result;
    }
};
