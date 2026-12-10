#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main(){
    ll l, g;
    cin >> l >> g;
    
    ll ans = 0;

    while (g--){
        ll pos, dir;
        cin >> pos >> dir;

        if (dir == 0){
            ans = max(ans, pos);
        } else {
            ans = max(ans, abs(pos - l));
        }
    }

    cout << ans << endl;

}