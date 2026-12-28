class Solution {
  public:
    vector<int> nextLargerElement(vector<int> &arr) {
      int n = arr.size();
      vector<int> ans(n, -1);
      stack<int> st;
      for(int i = n - 1; i >= 0; i--) {
        // pop mark push
        while (st.size() > 0 && st.top() <= arr[i]) {
          st.pop();
        }
        if (st.size() != 0)
          ans[i] = st.top();
        st.push(arr[i]);
      }
    
    return ans;}
};
//     method 2
// vector<int> nextLargerElement(vector<int> &arr) {
//   int n = arr.size();
//   int i = n-1;
//   vector<int> ans(n, -1);
//   stack<int> st;
//   while (i>= 0) {
//     if (st.size() == 0) {
//       st.push(arr[i]);
//       i--;
//     }
//      else if (arr[i] >= st.top()) {
//       st.pop();
//     } else {
//       ans[i] = st.top();
//       st.push(arr[i]);
//       i--;
//     }
//   }
//   return ans;
// }
