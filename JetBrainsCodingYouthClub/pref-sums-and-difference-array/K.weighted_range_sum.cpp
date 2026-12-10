#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
 
 
    int n, q;
    cin >> n >> q;
    vector <long long> a(n), pref(n+1), aprod(n+1), prefProd(n+1);
    for (auto &e: a) cin >> e;

    for (int i = 1; i <= n; i++){
        pref[i] = pref[i-1] + a[i-1];
        aprod[i] = a[i-1] * i;
        prefProd[i] = prefProd[i-1] + aprod[i];
    }


    while (q--){
        int l, r;
        cin >> l >> r;
        long long seg = pref[r] - pref[l-1],
        segProd = prefProd[r] - prefProd[l-1];

        cout << (segProd - (seg * (l - 1))) << "\n";   
    }

}