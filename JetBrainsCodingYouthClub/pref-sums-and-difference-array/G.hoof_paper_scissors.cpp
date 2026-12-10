#include <bits/stdc++.h>
using namespace std;

void print_v(vector <int> &a){
    for (auto e: a) cout << e << " ";
    cout << endl;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
 
 
    int n;
    cin >> n;
    vector <char> a(n);
    for (auto &e: a) cin >> e;

    // for (auto &e: a) cout << e << " ";
    // cout << endl;

    vector <int> Hp(n), Hs(n);
    vector <int> Pp(n), Ps(n);
    vector <int> Sp(n), Ss(n);

    Hp[0] = a[0] == 'H';
    Pp[0] = a[0] == 'P';
    Sp[0] = a[0] == 'S';

    for (int i = 1; i < n; i++){
        Hp[i] = (a[i] == 'H') + Hp[i-1];
        Pp[i] = (a[i] == 'P') + Pp[i-1];
        Sp[i] = (a[i] == 'S') + Sp[i-1];
    }


    Hs[n-1] = a[n-1] == 'H';
    Ps[n-1] = a[n-1] == 'P';
    Ss[n-1] = a[n-1] == 'S';

    for (int i = n-2; i >= 0; i--){
        Hs[i] = (a[i] == 'H') + Hs[i+1];
        Ps[i] = (a[i] == 'P') + Ps[i+1];
        Ss[i] = (a[i] == 'S') + Ss[i+1];
    }

    // print_v(Pp);
    // print_v(Ps);
    // print_v(Hp);
    // print_v(Hs);
    // print_v(Sp);
    // print_v(Ss);


    int ans = 0;
    for (int i = 0; i < n-1; i++){
        int pref = max({Hp[i], Sp[i], Pp[i]}),
        suff = max({Hs[i+1], Ss[i+1], Ps[i+1]});
        ans = max(ans, (pref+suff));
    }
    cout << (max(1,ans)) << "\n";

}