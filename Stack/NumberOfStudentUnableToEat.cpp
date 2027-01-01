class Solution {
public:
    int countStudents(vector<int>& stud, vector<int>& sand) {
        queue<int> q;
        stack<int> st;
        for (int i = sand.size() - 1; i >= 0; i--) {
            st.push(sand[i]);
        }
        for (int i = 0; i < stud.size(); i++) {
            q.push(stud[i]);
        }
        int count = 0;
        while (st.size() > 0 && count < q.size()) {
            if (q.front() == st.top()) { //oif they found there favourite burger they take and leave the queue
                count = 0;
                q.pop();
                st.pop();
            } else { //if they didnt they wait and again to the last of queue
                count++;
                q.push(q.front());
                q.pop();
            }
        }
        return q.size();
    }
};
