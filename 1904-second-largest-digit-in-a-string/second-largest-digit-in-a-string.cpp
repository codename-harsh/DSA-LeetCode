class Solution {
public:
    int secondHighest(string s) {
        vector<int> faah; cin.tie(0), cout.tie(0);
        for(auto&x: s) 
            if(isdigit(x))
                faah.push_back(x - '0');
        sort(faah.begin(), faah.end());
        faah.erase(unique(faah.begin(), faah.end()), faah.end());//remove dups
        int n = faah.size();
        return n>= 2 ? faah[n - 2] : -1;
    }
};