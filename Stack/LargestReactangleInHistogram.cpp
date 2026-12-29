class Solution {
public:
    int largestRectangleArea(vector<int>& arr) {
        int n=arr.size();
        stack<int> st;
        vector<int>nsi(n,n);
        for(int i=n-1;i>=0;i--){  //Next Smaller Index
            while(st.size()>0&&arr[st.top()]>=arr[i])
            st.pop();
            if(st.size()>0)nsi[i]=st.top();
            st.push(i);
        }
       st=stack<int>();
       vector<int>psi(n,-1);
       for(int i=0;i<n;i++) //previous smaller index
       { while(st.size()>0&&arr[st.top()]>=arr[i])
               st.pop();
               if(st.size()>0)psi[i]=st.top();
               st.push(i);
       }
       int Maxarea=0;
       for(int i=0;i<n;i++){
        int height=arr[i];
        int width=nsi[i]-psi[i]-1;
        int area=height*width;
        Maxarea=max(Maxarea,area);
       }
       return Maxarea;
            
    }
};
