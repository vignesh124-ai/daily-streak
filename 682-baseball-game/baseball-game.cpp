class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for (int i = 0; i < size(operations); i++) {
            if (operations[i] == "C" || operations[i] == "+" ||
                operations[i] == "D") {
                if (operations[i] == "C") {
                    st.pop();
                } else if (operations[i] == "D") {
                    int val = st.top();
                    st.push(2 * val);
                } else {
                    int r1 = st.top();
                    st.pop();
                    int r2 = st.top();
                    st.push(r1);
                    st.push(r1 + r2);
                }
            } else {
                st.push(stoi(operations[i]));
            }
        }
        int sum = 0;
        while (!st.empty()) {
            sum = sum + st.top();
            st.pop();
        }
        return sum;
    }
};