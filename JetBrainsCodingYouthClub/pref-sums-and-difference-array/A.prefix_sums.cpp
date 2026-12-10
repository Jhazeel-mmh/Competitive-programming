#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);


    int n;
    cin >> n;
    vector <long long> pref(n+1);
    for (int i = 1; i <= n; i++){
        cin >> pref[i];
        pref[i] += pref[i-1];
    }

    for (int i = 1; i <= n; i++){
        cout << pref[i] << " ";
    }
    cout << endl;

}