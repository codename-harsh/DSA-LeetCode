class Solution {
public:
    int minPatches(vector<int>& nums, int n) {
        long long m = 1, c = 0, i = 0;//here m is missed element variable
        while(m <= n) {
            if(i < nums.size() && nums[i] <= m) m += nums[i], ++i;
            else m += m, c++;
        }
        return c;
    }
};