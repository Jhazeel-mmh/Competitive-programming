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

        if (n <= 2){
            cout << 0 << endl;
            continue;
        }


        bool hasChange = false;
        int i = n-1;
        for (; i >= 0; i--){
            if (a[i-1] >= a[i] && !hasChange) continue;
            else if (a[i-1] < a[i] && !hasChange) hasChange = true;
            else if (a[i-1] > a[i]) break;
        }

        cout << (i == -1 ? 0: i) << endl;
    }       

}