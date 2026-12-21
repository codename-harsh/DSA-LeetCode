class Solution {
public:
    string sortSentence(string s) {
        string w, ans;
        vector<string> t(10);
        for(int i = 0; i < s.length(); ++i) {
            if(isdigit(s[i])) {
                t[s[i] - '0'] = w + " ";
                w = ""; ++i;
            } else {
                w += s[i];
            }
        }
        for(auto&x: t) ans += x;
        ans.pop_back();//last ka trailing space remove
        return ans;
    }
};