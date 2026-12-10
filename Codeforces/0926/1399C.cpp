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
        sort(a.begin(), a.end());

        set <ll> s;


        for (int i = 0; i < n; i++){
            for (int j = i + 1; j < n; j++){
                s.insert(a[i] + a[j]);
            }
        }


        int ans = 0;

        for (auto &target: s){
            int l = 0, r = n-1, currAns=0;;


            while (l < r){
                ll sum = a[l] + a[r];
                if (sum == target){
                    currAns++;
                    l++; 
                    r--;
                } else if (sum > target) r--;
                else l++;
            }

            ans = max(ans, currAns);
        }
        cout << ans << endl;

    }       

}