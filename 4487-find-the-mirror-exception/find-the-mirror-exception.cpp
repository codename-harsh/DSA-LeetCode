class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        //simply reverse and find()
        for(int &x: nums) {
            int r = 0, t = x;
            while(t > 0) {
                r = r*10 + t % 10;
                t /= 10;
            }
            if(find(nums.begin(), nums.end(), r) == nums.end()) return x;
        }
        return -1;
    }
};