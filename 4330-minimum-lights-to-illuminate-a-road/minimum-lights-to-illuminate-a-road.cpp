class Solution {
public:
    int minLights(vector<int>& light) {
        int n = light.size();
        vector<int>arr(n,0);
        int cnt = 0;
        for(int i = 0 ; i < n; i++){
            if(light[i] > 0){
                cnt = max(cnt,light[i]);
                if(cnt > light[i]) cnt--;
                arr[i] = -1;
            }else{
                 if(cnt){
                    arr[i] = -1;
                    cnt--;
                }
            }
        }
        cnt = 0;//reset the shii
        for(int i = n-1; i >= 0; i--){
            if(light[i] > 0){
                cnt = max(cnt,light[i]);
                if(cnt > light[i]) cnt--;
                arr[i] = -1;
            }else{
                if(cnt){
                    arr[i] = -1;
                    cnt--;
                }
            }
        }
        int ans = 0;
        int i = 0;
        while(i < n){
            if(arr[i] == 0){
                ans++;
                i += 3;
            }
            else i++;
        }
        return ans;
    }
};