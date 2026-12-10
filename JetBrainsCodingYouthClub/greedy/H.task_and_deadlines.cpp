#include <bits/stdc++.h>
using namespace std;

using ll = unsigned long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

   int n;
   cin >> n;

    vector <pair <long long, long long>> a(n);
    for (auto &[f, s]: a) cin >> s >> f;
    sort(a.begin(), a.end(), [&](auto x, auto y){
        return x.second < y.second;
    });


    long long ans = 0, time = 0;

    for (int i = 0; i < n; i++){
        time += a[i].second;
        ans += (a[i].first - time);
    }

    cout << ans << "\n";

}