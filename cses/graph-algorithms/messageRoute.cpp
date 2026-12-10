#include <bits/stdc++.h>
using namespace std;    
 
int main(){
    int n, m;
    cin >> n >> m;
    vector <vector <int>> graph(n+1);
 
 
    while (m--){
        int a, b;
        cin >> a >> b;

        if (a > b) swap(a, b);


        graph[b].push_back(a);
    }
 
 
    vector <pair <int, vector <int>>> answers;
 
    queue <vector <int>> q;
    q.push({n});
 
 
    while (!q.empty()){
        int node = q.front().back();
 
 
        for (int neigh : graph[node]){            
            vector <int> currRoute = q.front();
            // std::sort(currRoute.begin(), currRoute.end());
 
            // auto it = lower_bound(currRoute.begin(), currRoute.end(), neigh);
            // if (it != currRoute.end()) continue;
 
            currRoute.push_back(neigh);
            q.push(currRoute);
            if (neigh == 1){
                answers.push_back({currRoute.size() , currRoute});
            }
        }
        q.pop();
    }
 
    std::sort(answers.begin(), answers.end());
 
 
    if (!answers.size()){
        std::cout << "IMPOSSIBLE\n";
        return 1;
    }
    
    reverse(answers[0].second.begin(), answers[0].second.end());

    std::cout << answers[0].first << endl;
    for (auto e: answers[0].second) std::cout << e << " ";
    std::cout << endl;
 
}