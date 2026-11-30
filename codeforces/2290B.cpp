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
        int n;
        cin >> n;
        string s;
        cin >> s;
        bool red = true;
        int swaps = 0;
        for (char c : s) {
            if (c == 'R' && red) {
                red = false;
            } else if (c == 'R' && !red) {
                red = false;
                ++swaps;
            } else if (c == 'B' && !red) {
                red = true;
            } else {
                red = true;
                ++swaps;
            }
        }
        cout << swaps << endl;
    }

    return 0;
}
