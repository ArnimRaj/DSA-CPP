//USING STACKS AND NEXT GREATER ELEMENT INDEX
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& arr, int k) {
        int n = arr.size();
        stack<int> st;
        vector<int> ngi(n, -1);
        for (int i= n - 1; i >= 0; i--) {
            while (st.size() > 0 && arr[st.top()] <= arr[i]) {
                st.pop();
            }
            if (st.size())
                ngi[i] = st.top();
            st.push(i);
        }
        vector<int> ans(n - k + 1);
        int j = 0;
        for (int i = 0; i < n - k + 1; i++) {
            if (j < i)            //jump to the current index if it lost at back
                j = i;
            while (ngi[j] != -1 && ngi[j] < i + k)  //it will check that and made to the index having greater elemnt in the same window if it has out of window then it fails as for  ngi[j] < i + k
                j = ngi[j];
            ans[i] = arr[j];
        }
        return ans;
    }
};
