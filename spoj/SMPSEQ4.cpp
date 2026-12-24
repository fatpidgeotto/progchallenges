#include <bits/stdc++.h>
using namespace std;

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int s[256], q[256];
    fill(s, s + 256, 0);
    fill(q, q + 256, 0);
    int n, m;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        s[x + 100] = 1;
    }
    cin >> m;
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        q[x + 100] = 1;
    }
    for (int i = 0; i <= 200; ++i) {
        if (s[i] == 1 && q[i] == 1) {
            cout << i - 100 << ' ';
        }
    }
    cout << endl;
    return 0;
}
