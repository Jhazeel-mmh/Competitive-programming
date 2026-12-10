#include <bits/stdc++.h>
using namespace std;

using ll = unsigned long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector <tuple <int,int, int>> a(n);
    for (int i = 0; i < n; i++){
        cin >> get<0>(a[i]) >> get<1>(a[i]);
        get<2>(a[i]) = i + 1;
    }
    sort(a.begin(), a.end());


    long long ans = 0;

    for (int i = 0; i < n; i++){
        
        ans *= get<0>(a[i]);
        ans += get<1>(a[i]);

        cout << get<2>(a[i]) << " ";
    }
    cout << "\n";
}