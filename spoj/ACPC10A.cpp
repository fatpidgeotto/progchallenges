#include <bits/stdc++.h>
using namespace std;

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a1, a2, a3;
    while (cin >> a1 >> a2 >> a3 && (a1 || a2 || a3)) {
        int d1 = a2 - a1;
        int d2 = a3 - a2;
        if (d1 == d2) {
            cout << "AP " << a3 + d1 << endl;
        } else {
            cout << "GP " << a3 * (1.0 * a2 / a1) << endl;
        }
    }
    return 0;
}
