class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (string token : tokens) {
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                int a = st.top();
                st.pop(); // removes right side value after storing in a

                int b = st.top();
                st.pop(); // removes left side value after storing in b

                if (token == "+") st.push(a + b);
                if (token == "-") st.push(b - a);
                if (token == "*") st.push(a * b);
                if (token == "/") st.push(b / a);
            } else {
                st.push(stoi(token));
            }
        }

        return st.top();
    }
};
