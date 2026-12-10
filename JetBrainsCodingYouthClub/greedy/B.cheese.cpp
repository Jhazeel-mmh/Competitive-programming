#include <bits/stdc++.h>
using namespace std;

using ll = unsigned long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll n, w;
    cin >> n >> w;
    vector <pair <ll, ll>> a(n);
    for (int i = 0; i < n; i++){
        cin >> a[i].first>> a[i].second;
    }

    sort(a.rbegin(), a.rend());
    ll ans = 0;
    
    for (int i = 0; i < n; i++){

        if (w <= 0) break;

        if (w >= a[i].second){
            ans+= a[i].second * a[i].first;
            w -= a[i].second;
        } else {
            ans+= a[i].first * w;
            w = 0;
        }
    }

    cout << ans << "\n";

}