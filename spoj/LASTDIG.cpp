#include <bits/stdc++.h>
using namespace std;

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int a;
        unsigned long long b;
        cin >> a >> b;
        if (b == 0) {
            cout << 1 << '\n';
            continue;
        }
        int base = a % 10;
        int exp = (b % 4 == 0) ? 4 : (b % 4);
        int res = 1;
        for (int i = 0; i < exp; ++i) {
            res = (res * base) % 10;
        }
        cout << res << '\n';
    }
    return 0;
}
