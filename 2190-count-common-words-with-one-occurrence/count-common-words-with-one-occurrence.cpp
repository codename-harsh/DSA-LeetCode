class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int c = 0, m = words1.size();
        vector<int> f(m, 0), g(m, 0);
        for(int i = 0; i < m; i++) {
            for(auto& x: words1)
                if(x == words1[i]) f[i]++;
            for(auto& x: words2)
                if(x == words1[i]) g[i]++;
        }
        for(int i = 0; i < m; i++)
            if(f[i] == 1 && g[i] == 1) c++;
        return c;
    }
};