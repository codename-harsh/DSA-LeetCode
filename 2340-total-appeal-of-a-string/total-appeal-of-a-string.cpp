class Solution {
public:
    long long appealSum(string s) {
        vector<int> f(26, -1);
        long long ans = 0, c = 0;
        for(int i = 0; i < s.size(); i++) {
            c += i - f[s[i] - 'a'];
            f[s[i] - 'a'] = i;
            ans += c;
        }
        return ans;
    }
};