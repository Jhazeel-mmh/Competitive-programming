// unsolved
#include <bits/stdc++.h>
using namespace std;

using ll = unsigned long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector <ll> a(n);
    map<ll, bool> pref; 
    ll sum = 0;
    for (auto &e: a) {
        cin >> e;
    }
    sort(a.begin(), a.end());
    for (auto e: a){
        sum += e;
        pref[e] = true;
        pref[sum] = true;
    }

    for (ll i = 1; i <= sum; i++){
        if (!pref[i]){
            cout << i << "\n";
            return 0;
        }
    }
}