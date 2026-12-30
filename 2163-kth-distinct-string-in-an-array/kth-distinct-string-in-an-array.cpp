class Solution {
public://ducking brute force :)
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        vector<int> f(n, 0);
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(arr[i] == arr[j])
                    f[i]++;
            }
        }
        for(int i = 0; i < n; i++){
            if(f[i] == 1 && --k == 0)
                return arr[i];
        }
        return "";
    }
};