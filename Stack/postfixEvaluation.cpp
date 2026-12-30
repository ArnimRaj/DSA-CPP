class Solution {
  public:
    int operators(int a, int b, string ch) {
      if (ch == "+")
        return a + b;
      else if (ch == "-")
        return a - b;
      else if (ch == "*")
        return a * b;
      else if (ch == "^")
        return pow(a, b);
      else {
        return floor(float(a) / b);
      }
    }
    int evaluatePostfix(vector<string> &arr) {
      stack<int> st;
      for (string ch : arr) {
        if (ch == "+" || ch == "-" || ch == "*" || ch == "^" || ch == "/") {
          int b = st.top();
          st.pop();
          int a = st.top();
          st.pop();
          st.push(operators(a, b, ch));
        } else {
          st.push(stoi(ch));
        }
      }
      return st.top();
    }
};
