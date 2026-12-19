class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count=0;
        for(string str:words){
            string sub1=str.substr(0,str.length());
            string sub2=s.substr(0,str.length());
            if(sub1==sub2){
                count++;
            }
        }
        return count;
    }
};