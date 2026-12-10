#include <bits/stdc++.h>
using namespace std;

using ll = unsigned long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n; 
    vector <int> a(n);
    for (auto &e: a) cin >> e;
    set<int> aux(a.begin(), a.end());

    multiset <int> b;

    for (int i = 1; i <= 2*n; i++){
        if (!aux.count(i)) b.insert(i);
    }

    int ans = 0;
    for (int i = 0; i < n; i++){
        auto it = b.upper_bound(a[i]);
        if (it == b.end()){
            b.erase(b.begin());
        } else {
            ans++;
            b.erase(it);
        }

    }
    cout << ans << "\n";
}