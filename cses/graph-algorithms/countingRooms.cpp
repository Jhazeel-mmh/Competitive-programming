#include <bits/stdc++.h>
using namespace std;    

int main(){
    int n, m;
    cin >> n >> m;
    vector <string> grid(n);
    for (auto &e: grid) cin >> e;

    vector <vector <bool>> visited(n, vector <bool> (m));


    int ans = 0;


    queue <vector <int>> q;


    vector <int> dirRow = {-1, 1, 0, 0}, 
    dirCol = {0, 0, -1, 1};


    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){

            if (!visited[i][j] && grid[i][j] == '.'){
                ans++;
                q.push({i, j});
            }


            while (!q.empty()){
                vector <int> currPos = q.front();
                q.pop();
                int row = currPos[0], col = currPos[1];
                if (visited[row][col]) continue;
                visited[row][col] = true;
                
                for (int k = 0; k < 4; k++){
                    int nextRow = row + dirRow[k];
                    int nextCol = col + dirCol[k];

                    if (nextRow >= 0 && nextRow < n && 
                        nextCol >= 0 && nextCol < m && grid[nextRow][nextCol] == '.'){
                            q.push({nextRow, nextCol});
                        }

                }
            }
            
        }
    }

    cout << ans << endl;

}