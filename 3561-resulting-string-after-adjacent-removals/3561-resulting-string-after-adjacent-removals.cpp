class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<char> st;

        for(int i=0; i<n; i++){
            char ch=s[i];
            char next=ch=='z' ? 'a' : ch+1;
            char prev=ch=='a' ? 'z' : ch-1;
            if(!st.empty() && (st.top()==next || st.top()==prev)){
                st.pop();
            }else{
                st.push(ch);
            }
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};