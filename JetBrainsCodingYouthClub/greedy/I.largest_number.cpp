#include <bits/stdc++.h>
using namespace std;

using ll = unsigned long long;

ll getDigits(ll x){
    int d = 0;
    while (x){
        x /= 10; 
        d++;
    }

    return d;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector <string> a(n);
    bool ok = false;
    for (auto &e: a) {
        cin >> e;
        if (e != "0" && !ok) ok = true;
    }

    sort(a.begin(), a.end(), [&](string x, string y){
        return x + y > y + x;
    }); 

    if (!ok){
        cout << 0 << "\n";
        return 0;
    }

    for (auto e: a) cout << e;
    cout << "\n";

}