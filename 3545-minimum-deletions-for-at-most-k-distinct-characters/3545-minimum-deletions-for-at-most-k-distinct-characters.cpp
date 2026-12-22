
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> freq;

        for(char ch : s) {
            freq[ch]++;
        }

        vector<int> ans;

        for(auto &p : freq) {
            ans.push_back(p.second);
        }

        sort(ans.begin(), ans.end());

        int res = 0;
        int i = 0;

        while(ans.size()-i > k) {
            res += ans[i];
            i++;
        }

        return res;
    }
};
