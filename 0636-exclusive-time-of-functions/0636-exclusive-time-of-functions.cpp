class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {

        vector<int> ans(n, 0);
        stack<int> st;
        int prevtime=0;
        for(string log:logs){
            int id=0;
            int time=0;
            int first=log.find(':');
            int sec=log.find(':',first+1);

            id=stoi(log.substr(0,first));
            string type=log.substr(first+1,sec-first-1);
            time=stoi(log.substr(sec+1));

            if(type=="start"){
                if(!st.empty()){
                    ans[st.top()]+=time-prevtime;
                }
                st.push(id);
                prevtime=time;
            }else{
                ans[st.top()]+=time-prevtime+1;
                st.pop();
                prevtime=time+1;
            }
        }
        return ans;
    }
};