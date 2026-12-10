#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int tt;
    cin >> tt;
    while (tt--){
        ll n, k;
        cin >> n >> k;
        
        ll lo = 1, hi = 10e9, ans = -1;
        while (lo <= hi){
            ll mid = (lo + hi) / 2;
            if (mid - (mid / n) >= k){
                ans = mid;
                hi = mid -1;
            } else {
                lo = mid + 1;
            }
        }

        cout << ans << endl;

    }

}