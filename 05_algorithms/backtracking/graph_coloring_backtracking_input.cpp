#include <iostream>
#include <vector>
using namespace std;
int n, e, k;
vector<vector<int>> graph;
vector<int> color;
int solutionCount = 0;
bool check(int u, int c) {
    for (int v = 1; v <= n; ++v) {
        if (graph[u][v] == 1 && color[v] == c) {
            return false;
        }
    }
    return true;
}
void backtrack(int u) {
    if (u > n) {
        solutionCount++;
        return;
    }   
    for (int c = 1; c <= k; ++c) {
        if (check(u, c)) {
            color[u] = c;
            backtrack(u + 1);
            color[u] = 0;
        }
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    if (!(cin >> n >> e >> k)) return 0;
    graph.assign(n + 1, vector<int>(n + 1, 0));
    color.assign(n + 1, 0);
    for (int i = 0; i < e; ++i) {
        int u, v;
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }
    backtrack(1);
    cout << solutionCount << "\n";
    return 0;
}