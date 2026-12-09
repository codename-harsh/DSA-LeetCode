class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();
        bool mp[128][128];
        for (auto x: mappings) 
            mp[x[0]][x[1]] = true;
        for(int i = 0; i <= n - m; i++) {
            bool f = 1;
            for(int j = 0; j < m; j++) {
                if(s[i + j] != sub[j] && !mp[sub[j]][s[i + j]]) {
                    f = 0;
                    break;
                }
            }
            if(f) return true;
        }
        return false;
    }
};