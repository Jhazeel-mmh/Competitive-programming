#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int r, c, q;
    cin >> r >> c >> q;
 
    vector <vector <int>> grid(r, vector <int> (c));
    

    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++) cin >> grid[i][j];
    }

    vector <vector <ll>> pref(r+1, vector <ll> (c+1));

    for (int i = 1; i <= r; i++){
        for (int j = 1; j <= c; j++){
            pref[i][j] = grid[i-1][j-1] + pref[i-1][j] + pref[i][j-1] - pref[i-1][j-1];
        }
    }

    while (q--){
        int r1, c1, r2, c2;
        cin >> r1 >> c1 >> r2 >> c2;

        if (r1 > r2) swap(r1, r2);
        if (c1 > c2) swap(c1, c2);        

        long long ans = pref[r2][c2];
        ans -= pref[r1-1][c2];
        ans -= pref[r2][c1-1];
        ans += pref[r1-1][c1-1];
        cout << ans << "\n";
    }


}