#include <bits/stdc++.h>
using namespace std;

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> a(n);
    vector<int> b(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
    }

    int l = 0;
    while (l < n && a[l] == b[l]) {
        ++l;
    }
    if (l == n) {
        cout << "Yes\n";
        return 0;
    }

    int r = n - 1;
    while (r >= 0 && a[r] == b[r]) {
        --r;
    }

    bool right_ok = (b[l] == a[r]);
    for (int i = l; i < r && right_ok; ++i) {
        if (a[i] != b[i + 1]) {
            right_ok = false;
        }
    }

    bool left_ok = (b[r] == a[l]);
    for (int i = l; i < r && left_ok; ++i) {
        if (a[i + 1] != b[i]) {
            left_ok = false;
        }
    }

    cout << (right_ok || left_ok ? "Yes\n" : "No\n");
    return 0;
}
