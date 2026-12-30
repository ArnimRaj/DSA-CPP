class Solution {
  public:
   

    string postToInfix(string &s) {
      stack<string> st;
      for (char ch : s) {
        if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '^') {
         string b = st.top();
          st.pop();
         string a = st.top();
          st.pop();
          st.push("(" + a + ch + b + ")");
        } 
        else {
          st.push(string(1, ch));//shortcut to make char to string
        }
      }
      return st.top();
    }
};
