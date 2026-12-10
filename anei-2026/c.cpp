#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        ll k;
        cin >> k;

        ll n = s.size();

        ll cnt = 0;
        ll i =0;
        vector <pair <int,char>> ans;
        while (i < n){
            if (cnt > k) break;

            if (s[i] - '0' >= 0 && s[i] - '0' <= 9){
                string nm = "";
                while (s[i] - '0' >= 0 && s[i] - '0' <= 9){
                    nm.push_back(s[i]);
                    i++;
                }
                reverse(nm.begin(), nm.end());

                ll rep = 1, mult = 1;
                for (char c: nm){
                    rep += (c - '0') * mult;
                    mult*= 10;
                }
                rep--;

                cnt += rep;
                ans.push_back({rep, s[i]});
                i++;

            } else {
                ans.push_back({1, s[i]});
                cnt++;
                i++;
            }
        }

        if (cnt > k){
            cout << "unfeasible"<< endl;
            continue;
        }
        for (auto [rep, ci]: ans){
            // cout << rep << " " << ci << endl;
            for (int i = 0; i < rep; i++) cout << ci;
        }
        cout << endl;
        
    }

}

// 3
// 5a2bc 8
// 5a2bc 7
// asdf4x 50
// asjkdf10000000000kz 1000000
