#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);


    int n, m;
    cin >> n >> m;
    vector <long long> a(n+1);
    for (int i = 0; i < n; i++){
        cin >> a[i];
    }

    for (int i = n; i >= 1; i--){
        a[i] -= a[i-1];
    }
    

    while (m--){
        long long l, r, x;
        cin >> l >> r >> x;
        l--;

        a[l] += x;
        a[r] -= x;
    }

    for (int i = 1; i <= n; i++){
        a[i] += a[i-1];
    }



    for (int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
    cout << endl;

}

