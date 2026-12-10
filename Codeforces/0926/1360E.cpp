#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void dfs(vector <int> curr, int &dirRow, int &dirCol, vector <string>  &grid, vector <vector <bool>> &visited, int &n){
    int row = curr[0], col = curr[1];

    int nextRow = row + dirRow, nextCol = col + dirCol;



    if (nextRow == n ||  nextCol == n){
        if (grid[row][col] == '1') visited[row][col] = true;
        return;
    } else {
        if (grid[row][col] == '1' && grid[nextRow][nextCol] == '1') visited[row][col] = true;
        dfs({nextRow, nextCol}, dirRow, dirCol, grid, visited, n);
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int tt;
    cin >> tt;
    while (tt--){
        int n;
        cin >> n;
        vector <string> grid(n);
        vector <vector <bool>> visited(n, vector <bool> (n, false));
        int totalOfOnes = 0;
        for (auto &e: grid) cin >> e;

        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                if (grid[i][j] == '1') totalOfOnes++;
            }
        }


        vector <int> dirRow = {0, 1}, dirCol = {1, 0};

        for (int i = 0; i < n; i++){
            dfs({i, 0}, dirRow[0], dirCol[0], grid, visited, n);
            dfs({0, i}, dirRow[1], dirCol[1], grid, visited, n);
        }


        int validOnes = 0;
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                validOnes += visited[i][j];
            }
        }

        cout << (validOnes == totalOfOnes ? "YES" : "NO") << "\n";
    }       

}