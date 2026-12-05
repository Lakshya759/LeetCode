class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<int> st;
        for(int i=0;i<n;i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            int x=st.top();
            int y=s[i];
            if(abs(x-y)==1 || abs(x-y)==25){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        string res="";
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;

    }
};