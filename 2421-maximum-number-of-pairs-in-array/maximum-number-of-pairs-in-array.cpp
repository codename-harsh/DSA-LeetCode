class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        sort(nums.begin(), nums.end());//firstly sort then do other shii
        int n = nums.size(), s = 0, f = 0, p = 0, c = 0;
        while(s < n) {
            int ct = 0, x = nums[s];
            while(f < n && nums[f] == x)  ct++, f++;
            p += ct / 2, c += ct % 2, s = f;
        }
        return {p, c};
    }
};