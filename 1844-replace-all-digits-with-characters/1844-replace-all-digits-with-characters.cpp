class Solution {
public:
    string replaceDigits(string s) {
        string temp=s;
        int n=temp.size();
        int idx=0;
        char ch;
        for(int i=0;i<n;i++){
            if(i%2!=0) idx=s[i]-'0';
            else{
                ch=s[i];
            }
            if(i%2!=0){
                s[i]=ch+idx;
            }
        }
        return s;
    }
};