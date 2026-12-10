#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
 
 
    long long n, m;
    cin >> n >> m;
    vector <long long> a(n+1);
    for (int i = 0; i < n; i++) cin >> a[i];
    // for (auto &e: a) cin >> e;

    for (int i = n; i >= 1; i--){
        a[i] -= a[i-1];
    }

    while(m--){
        int l, r, x;
        cin >> l >> r >> x;

        if (l > r){
            a[0] += x;
        }
        

        l--;
        a[l]+= x;
        a[r] -= x;
    }

    // for (int i = 0; i < n; i++){
    //     cout << a[i] << " ";
    // }
    // cout << "\n";

    long long ptr = 0;
    for (int i = 0; i < n; i++){
        ptr += a[i];
        cout << ptr << " ";
    }
    cout << "\n";
}