#include <bits/stdc++.h>
using namespace std;
int main(){
    int x, n;
    cin >> x >> n;
    set <int> street;
    street.insert(0);
    street.insert(x);

    vector <int> p(n);
    for (auto &e : p){
        cin >> e;
        street.insert(e);
    }

    int mx = 0;
    for (auto it = street.begin(); it != street.end(); it++){
        auto next = it;
        next++;
        if (next == street.end()) break;

        mx = max(mx, abs(*it - *next));
    }

    vector <int> ans(n);
    ans[n-1] = mx;
    for (int i = n-1; i >= 1; i--){
        auto it = street.lower_bound(p[i]);
        auto prev = it;
        auto next = it;
        prev--;
        next++;
        mx = max(mx, abs(*prev - *next));
        street.erase(it);
        ans[i-1] = mx;
    }
    
    for (auto e: ans) cout << e << " ";
    cout << endl;
}