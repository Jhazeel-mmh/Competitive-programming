#include <bits/stdc++.h>
using namespace std;

using ll = long long;


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int tt;
    cin >> tt;
    while (tt--){
        int n;
        cin >> n;
        vector <int> a(n);
        for (auto &e: a) cin >> e;
        set <int> unique(a.begin(), a.end());

        if (unique.size() == 1){
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";
        int a1 = a[0];

        int a2 = -1;

        vector <vector <int>> ans;
        for (int i = 1; i < n; i++){
            if (a[i] != a1){
                ans.push_back({1, i+1});

                if (a2 == -1) a2 = i+1;
            }
        }

        for (int i = 1; i < n; i++){
            if (a[i] == a1){
                ans.push_back({a2, i+1});
            }
        }

        for (auto pair: ans){
            cout << pair[0] << " " << pair[1] << endl;
        }


    }       
}


