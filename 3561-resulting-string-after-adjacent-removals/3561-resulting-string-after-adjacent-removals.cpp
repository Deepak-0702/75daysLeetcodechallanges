class Solution {
public:

    string resultingString(string s) {
        stack<char>st;
        int n=s.size();
        for(int i=0;i<n;i++){
            if(st.empty()) st.push(s[i]);
            else{
                char ch=st.top();
                if(abs(ch-s[i])==1 || (ch=='a' && s[i]=='z')||(ch=='z' && s[i]=='a')){
                    st.pop();
                }
                else{
                    st.push(s[i]);
                }
            }
        }
        string str="";
        while(!st.empty()){
            str+=st.top();
            st.pop();
        }
        reverse(str.begin(),str.end());
        return str;
    }
};