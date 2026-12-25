class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        for(string ch:tokens){
            if(ch=="+"){
                int sec=st.top();
                st.pop();
                int fir=st.top();
                st.pop();
                st.push(fir+sec);

            }
            else if(ch=="*"){
                int sec=st.top();
                st.pop();
                int fir=st.top();
                st.pop();
                st.push(fir*sec);
            }
            else if(ch=="-"){
                int sec=st.top();
                st.pop();
                int fir=st.top();
                st.pop();
                st.push(fir-sec);
            }
            else if(ch=="/"){
                int sec=st.top();
                st.pop();
                int fir=st.top();
                st.pop();
                if(sec!=0){
                    st.push(fir/sec);
                }
            }
            else{
                st.push(stoi(ch));
            }
        }
        return st.top();
    }
};