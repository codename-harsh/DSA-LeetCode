class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long p = 1; ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
        for(int i = 0; i < nums.size(); i++) 
            nums[i] = abs(nums[i]);//make everyone positive
        sort(nums.begin(), nums.end()); int n = nums.size();
        p = 1LL * nums[n - 2] * nums[n - 1], p *= 1LL * 1e5;
        return p;
    }
};