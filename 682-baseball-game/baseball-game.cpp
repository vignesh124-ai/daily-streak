class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        int sum = 0;
        for (int i = 0; i < size(operations); i++) {
            if (operations[i] == "C" || operations[i] == "+" ||
                operations[i] == "D") {
                if (operations[i] == "D") {
                    int val = st.top();
                    st.push(2 * val);
                    sum=sum+2*val;
                }
               else if (operations[i] == "C") {
                int val=st.top();
                    st.pop();
                    sum=sum-val;
                    } else {
                    int r1 = st.top();
                    st.pop();
                    int r2 = st.top();
                    st.push(r1);
                    st.push(r1 + r2);
                    sum=sum+r1+r2;
                }
            } else {
                st.push(stoi(operations[i]));
                sum+=stoi(operations[i]);
            }
        }
        return sum;
    }
};