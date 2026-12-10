#include <bits/stdc++.h>
using namespace std;

using ll = unsigned long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n,x;
    cin >> n >> x;

    vector <int> kids(n);
    for (auto &e: kids) cin >> e;

    sort(kids.rbegin(), kids.rend());

    int l = 0, r = n-1;

    int ans = 0;
    while (l <= r){
        if (kids[l] + kids[r] <= x){
            ans++;
            l++;
            r--;
        } else {
            ans++;
            l++;
        }
    }   
    cout << ans << endl;
}