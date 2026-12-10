#include <bits/stdc++.h>
using namespace std;

using ll = long long;


bool check(string a, string b){
    int n = a.size();

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (a[i] == b[j]){
                bool ok = true;
                for (int h = 0; h < n && ok; h++){
                    if (a[(i+h)%n] != b[(j+h)%n]) ok = false;
                }

                if (ok) return true;
            }
        }
    }

    return false;

}




int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector <string> a(n);
    for (auto &e: a) cin >> e;

    map<string, vector<string>> bucket;

    for (auto e: a){
        string aux(e.begin(), e.end());
        bucket[aux].push_back(e);
    }

    ll ans = 0;


    for (auto [key, vec]: bucket){
        solve(vec, ans);
    }

    
    cout << ans << endl;
}