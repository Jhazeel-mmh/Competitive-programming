#include <bits/stdc++.h>
using namespace std;

using ll = unsigned long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    vector <pair <int,int>> a(m);
    vector <int> b;

    for (auto &[f,s]: a) {
        cin >> f >> s;
        b.push_back(s);
    }

    sort(a.rbegin(), a.rend());
    sort(b.begin(), b.end());

    // for (auto [f,s]: a) cout << f << " " << s << endl;

    int ans = 0, mn = n+1;

    for (int i = 0; i < m; i++){ 
        int f = a[i].first,
        s = a[i].second;

        if (s <= mn){
            ans++;
            // auto it = upper_bound(b.begin(), b.end(), f);

            mn = min(mn, f);
        }
        
    }

    cout << ans << "\n";
}