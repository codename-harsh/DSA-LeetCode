class Solution {
public:
    int countConsistent(vector<int>& nums) {
        long ans = 0;
        for(int i = 0; i < nums.size(); ++i) {
            int a = nums[i];
            for(int j = i; j < nums.size(); ++j) {
                a &= nums[j];
                int x = *min_element(nums.begin() + i, nums.begin() + j + 1);
                if(a == x) ++ans;
            }
        }
        return ans;
    }
};