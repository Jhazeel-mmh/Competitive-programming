#include <bits/stdc++.h>
using namespace std;

using ll = long long;

vector <ll> primes;


void criba(){
    ll max = 10e3;

    vector <bool> stilPrimes(max+1,true );
    for (ll i = 2; i <= max; i++){
        if (stilPrimes[i]){
            primes.push_back(i);
            for (ll j = i *i; j <= max; j+=i){
                stilPrimes[j] = false;
            }
        }

    }


}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    criba();
    
        
    while (t--){
        ll a, b;
        cin >> a >> b;


        set <int> factors;

        for (auto p : primes){
            if (a && a % p == 0) {
                a/= p;
                factors.insert(p);
            }

            if (b && b % p == 0) {
                b/= p;
                factors.insert(p);
            }
        }

        cout << factors.size() << endl;
    }
}