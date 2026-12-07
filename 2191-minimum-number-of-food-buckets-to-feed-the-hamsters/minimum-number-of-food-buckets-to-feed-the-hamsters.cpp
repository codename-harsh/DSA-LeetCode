class Solution {
public:
    int minimumBuckets(string hamsters) {
        ios::sync_with_stdio(false);
        cin.tie(nullptr), cout.tie(nullptr);
        int n = hamsters.size(), i = 0, ans = 0;
        while (i < n) {
            if (hamsters[i] == 'H') {
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    ans++;
                    i += 2;
                } else if (i - 1 >= 0 && hamsters[i - 1] == '.')
                    ans++;
                else
                    return -1;
            }
            ++i;
        }
        return ans;
    }
};