#include <bits/stdc++.h>
using namespace std;

bool
is_possible(vector<unsigned long long>& xs, int N, unsigned long long min_dist)
{
    int count = 1;
    unsigned long long curr = xs[0];

    for (unsigned i = 1; i < xs.size(); ++i) {
        if (xs[i] - curr >= min_dist) {
            ++count;
            curr = xs[i];
            if (count == N) {
                return true;
            }
        }
    }
    return false;
}

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long t;
    cin >> t;
    while (t--) {
        int N, C;
        cin >> N >> C;
        vector<unsigned long long> xs(N);
        for (int i = 0; i < N; ++i) {
            cin >> xs[i];
        }
        sort(xs.begin(), xs.end());

        unsigned long long low = 1, high = xs.back() - xs.front();
        unsigned long long ans = 0;
        while (low <= high) {
            unsigned long long mid = (low + high) / 2;
            bool possible = is_possible(xs, C, mid);
            if (possible) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        cout << ans << endl;
    }
    return 0;
}
