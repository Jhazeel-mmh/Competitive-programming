#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector <vector <ll>> a(n, vector <ll> (3));
    for (int i = 0; i < n; i++){
        cin >> a[i][1] >> a[i][2];
        a[i][0] = i + 1;
    }

    sort(a.begin(), a.end(), [&](auto x, auto y){
        return x[2] < y[2];
    });

    vector <vector <ll>> ans;
    ans.push_back(a[0]);

    for (int i = 1; i < n; i++){
        int n = ans.size();
        if (a[i][1] >= (ans[n-1][2])){
            ans.push_back(a[i]);
        }
    }

    cout << ans.size() << "\n";
    for (auto e: ans) cout << e[0] << " ";

}