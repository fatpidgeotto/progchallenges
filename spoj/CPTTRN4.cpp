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
        int l, c, h, w;
        cin >> l >> c >> h >> w;
        int cols = c * (w + 1) + 1;
        int lins = l * (h + 1) + 1;
        for (int i = 0; i < lins; ++i) {
            for (int j = 0; j < cols; ++j) {
                if (i % (h + 1) == 0) {
                    cout << "*";
                } else if (j % (w + 1) == 0) {
                    cout << "*";
                } else {
                    cout << ".";
                }
            }
            cout << endl;
        }
        cout << endl;
    }

    return 0;
}
