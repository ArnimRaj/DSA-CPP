class Solution {
public:
    int calPoints(vector<string>& s) {
        int n = s.size();
        int i = 0;
        int sum = 0;
        stack<int> st;
        while (i < n) {
            if (s[i] == "+") {
                int g = st.top();
                st.pop();
                int h = st.top();
                st.push(g);
                st.push(g + h);
            } else if (s[i] == "D") {
                int f = st.top();
                st.push(f * 2);

            } else if (s[i] == "C") {
                st.pop();
            } else {
                st.push(stoi(s[i]));
            }
            i++;
        }
        while (st.size() > 0) {
            sum += st.top();

            st.pop();
        }
        return sum;
    }
};
