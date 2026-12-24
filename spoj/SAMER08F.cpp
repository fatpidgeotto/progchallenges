#include <bits/stdc++.h>
using namespace std;

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    while (cin >> N, N) {
        cout << N * (N + 1) * (2 * N + 1) / 6 << '\n';
    }
    return 0;
}
