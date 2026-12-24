#include <bits/stdc++.h>
using namespace std;

unsigned parts = 0;

void
dfs(vector<vector<int>>& g, vector<bool>& visited, unsigned start)
{
    visited[start] = true;
    for (unsigned i = 0; i < g[start].size(); ++i) {
        if (!visited[g[start][i]]) {
            dfs(g, visited, g[start][i]);
        }
    }
}

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    unsigned N, M;
    cin >> N >> M;

    vector<bool> visited(N, false);
    vector<vector<int>> g(N);

    for (unsigned i = 0; i < M; ++i) {
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }

    for (unsigned i = 0; i < N; ++i) {
        if (!visited[i]) {
            ++parts;
            dfs(g, visited, i);
        }
    }

    cout << parts - 1 << '\n';

    return 0;
}
