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
        int x1, y1, r1, x2, y2, r2;
        cin >> x1 >> y1 >> r1 >> x2 >> y2 >> r2;
        double dist = sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));
        if (dist + r1 < r2 || dist + r2 < r1) {
            cout << "I\n";
        } else if (dist + r1 == r2 || dist + r2 == r1) {
            cout << "E\n";
        } else {
            cout << "O\n";
        }
    }
    return 0;
}
