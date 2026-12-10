#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    cin >> s;

    int n = s.size();
    vector <int> suff(n+1);
    for (int i = n - 1; i >= 0; i--){
        suff[i] = (s[i] == ')') + suff[i+1];
    }

    string ans = "";
    int b = 0;
    for (int i = 0; i < n; i++){
        if (s[i] == '('){
            if (suff[i] >= b + 1){
                ans+= s[i]; 
                b++;
            } 
        } else {
            if (b > 0){
                ans+= s[i];
                b--;
            }
        }

    }

    cout << ans.size() << '\n';
    cout << ans <<  '\n';
}