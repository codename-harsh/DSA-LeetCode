class Solution {
public:
typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        ios::sync_with_stdio(false);
        cin.tie(nullptr), cout.tie(nullptr);
        int n = nums.size(), madidx = 0;
        vector<ll> fsum(n, nums[0]), rsum(n, nums[n - 1]);
        ll mad = INT_MAX;
        for (int i = 1; i < n; i++) {
            fsum[i] = fsum[i - 1] + nums[i];
            rsum[n - i - 1] = rsum[n - i] + nums[n - i - 1];
        }
        for (int i = 0; i < n; i++) {
            ll curr = INT_MAX;
            if (i + 1 < n)
                curr = abs((fsum[i] / (i + 1)) - (rsum[i + 1] / (n - i - 1)));
            else
                curr = fsum[i] / (i + 1); // right avrg is 0
            if (curr < mad) {
                mad = curr;
                madidx = i;
            }
        }
        return madidx;
    }
};