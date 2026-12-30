class Solution {
  public:
  int operators(int a,int b,string ch){
      if(ch=="+")return a+b;
      else if(ch=="-")return a-b;
      else if(ch=="*")return a*b;
      else if(ch=="^")return pow(a,b);
      else{
          return floor(float(a)/b);
      }
  }
    int evaluatePrefix(vector<string>& arr) {
        int n=arr.size();
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            if(arr[i]=="+"||arr[i]=="/"||arr[i]=="*"||arr[i]=="-"||arr[i]=="^")
            {
                int a=st.top();
                st.pop();
                int b=st.top();
                st.pop();
                st.push(operators(a,b,arr[i]));
            }
            else{
                st.push(stoi(arr[i]));
            }
        }
        return st.top();
    }
};
