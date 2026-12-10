// unsolved

#include <bits/stdc++.h>
using namespace std;

using ll = unsigned long long;

bool compStart(pair <int,int> a, pair <int,int> b){
    return a.first < b.first;
}


bool compEnd(pair <int,int> a, pair <int,int> b){
    return a.second < b.second;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    vector <pair <int,int>> a(n);
    for (auto &[f,s]: a) cin >> f >> s;

    sort(a.begin(), a.end(), compEnd);

    vector <pair <int,int>> ans;


    for (int i = 0; i < n; i++){

        auto [f,s] = a[i];

        if (s >= 0 && f <= 0 && !ans.size()){
            ans.push_back(a[i]);
            continue;
        }

        auto [ff, ss] = ans.back();

        if (ss >= m) break;
        
        auto mn = lower_bound(ans.begin(), a.end(), f, compStart);

        if (mn != ans.begin()) mn--; 


        if (s > ss){
            pair <int,int> mnPair = *mn;

            if (f <= mnPair.first){
                ans.clear();
                ans.push_back({f, s});
                continue;
            }            

            if (f <= ss){
                ans.push_back(a[i]);
            }
        }
    }


    for (auto [f, s]: a) cout << f << " " << s << "\n";

    cout << ans.size() << "\n";

}