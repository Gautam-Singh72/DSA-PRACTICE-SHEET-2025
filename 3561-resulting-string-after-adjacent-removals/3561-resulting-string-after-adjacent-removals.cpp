class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        string ans="";

        for(int i=0; i<n; i++){
            char ch=s[i];
            char next=ch=='z' ? 'a' : ch+1;
            char prev=ch=='a' ? 'z' : ch-1;
            if(!ans.empty() && (ans.back()==next || ans.back()==prev)){
                ans.pop_back();
            }else{
                ans.push_back(ch);
            }
        }
        
        return ans;
    }
};