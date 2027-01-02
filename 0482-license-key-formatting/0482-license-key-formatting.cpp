class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        string temp="";
        for(char ch:s){
            if(ch=='-') continue;
            temp.push_back(toupper(ch));
        }
        string ans="";
        int count=0;
        for(int i=temp.size()-1;i>=0;i--){
            ans.push_back(temp[i]);
            count++;
            if(count==k && i!=0){
                ans.push_back('-');
                count=0;
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};