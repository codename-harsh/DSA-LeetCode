class Solution {
public:
    string resultingString(string s) {
        //lesgo with brute force
        // while(1) {
        //     bool f = 0;
        //     for(int i = 0; i < s.size() - 1; ++i) {
        //         int d = abs(s[i] - s[i+1]);
        //         if(d == 1 || d == 25) {
        //             s.erase(i, 2);
        //             f = true;
        //             break;
        //         }
        //     }
        //     if(!f) break;
        // }
        // return s;   it got fkd 
        //a bit optimisation now : 
        string ans;
        for(auto &c: s) {
            if(!ans.empty() && (abs(ans.back() - c) == 1 || abs(ans.back() - c) == 25))
                ans.pop_back();
                else 
                    ans.push_back(c);
        }
        return ans;
        //ans it worked lol !!
        ios::sync_with_stdio(false);
        cin.tie(nullptr), cout.tie(0); //just for faster I/O
        
    }
};