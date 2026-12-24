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
        unsigned long long n;
        cin >> n;
        unsigned long long total = 0;
        unsigned long long curr = 5;
        while (curr <= n) {
            total += n / curr;
            curr *= 5;
        }
        cout << total << endl;
    }
    return 0;
}
