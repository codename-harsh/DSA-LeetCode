class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        vector<int> f(26, 0), g(26, 0);
        int ans = INT_MAX;
        for(auto x : s)
            f[x - 'a']++;
        for(auto x : target)
            g[x - 'a']++;
        for(char c : target)
            ans = min(ans, f[c - 'a'] / g[c - 'a']);
        return ans;
    }
};