#include <bits/stdc++.h>
using namespace std;

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> s, q;
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        s.push_back(x);
    }
    cin >> n;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        q.push_back(x);
    }
    for (auto x : s) {
        bool flag = true;
        for (auto y : q) {
            if (x == y) {
                flag = false;
                break;
            }
        }
        if (flag) {
            cout << x << ' ';
        }
    }
    cout << endl;

    return 0;
}
