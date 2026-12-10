#include <bits/stdc++.h>
using namespace std;

using ll = long long;


bool check(string a, string b){
    int n = a.size();

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (a[i] == b[j]){
                bool ok = true;
                for (int h = 0; h < n && ok; h++){
                    if (a[(i+h)%n] != b[(j+h)%n]) ok = false;
                }

                if (ok) return true;
            }
        }
    }

    return false;

}



int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector <string> a(n);
    for (auto &e: a) cin >> e;

    ll ans = 0;
    for (int i = 0; i < n; i++){
        for (int j = i+1; j < n; j++){
            
                string auxA = a[i], auxB = a[j];
                sort(auxA.begin(), auxA.end());
                sort(auxB.begin(), auxB.end());

                if (auxA == auxB){
                    string A = a[i], B = a[j];

                    if (check(A, B)) {
                        ans++;
                    }

                


            }
        }
    }
    cout << ans << endl;
}