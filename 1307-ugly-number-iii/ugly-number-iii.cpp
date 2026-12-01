class Solution {
public://from given constriants we can sy no need of modulous
typedef long long ll;
    int nthUglyNumber(int n, int a, int b, int c) {
        // if(n == 1) return a;
        // if(n == 2) return b;
        // vector<int> v;
        // for(int i = 1; i < 10000; ++i) {
        //     if(i % a == 0 || i%b == 0 || i%c == 0)
        //         v.push_back(i);
        // }
        // return v[n-1];
        ll ab = 1LL * a * b / gcd(a, b), bc = 1LL*b*c / gcd(b, c);
        ll ac = 1LL * a * c / gcd(a, c);
        ll abc = ab / gcd(ab, c) * c;
        ll l = 1, r = 2000000000;
        while(l < r) {
            ll mid = l + (r-l)  / 2;
            ll cnt = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;
            if(cnt >= n) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};