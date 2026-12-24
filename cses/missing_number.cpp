#include <bits/stdc++.h>
using namespace std;

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    unsigned long long n;
    cin >> n;
    unsigned long long total = ((1 + n) * n) / 2;
    for (unsigned long long i = 0; i < n - 1; ++i) {
        unsigned long long x;
        cin >> x;
        total -= x;
    }
    cout << total << '\n';
    return 0;
}
