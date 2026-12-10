#include <bits/stdc++.h>
using namespace std;

void print_v(vector <int> &a){
    for (auto e: a) cout << e << " ";
    cout << endl;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
 
 
    long long n, s;
    cin >> n >>  s;
    vector <long long> a(n);
    for (auto &e: a) cin >> e;

    map <long long, int> pref;

    pref[0] = 1;
    long long sum = 0, ans = 0;
    for (auto e: a){
        sum += e;
        ans += pref[sum - s];
        if (pref[sum])pref[sum]++;
        else pref[sum] = 1;
    }
    cout <<  ans << "\n";
}