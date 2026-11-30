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
        unsigned long long max = 0;
        map<unsigned long long, int> freqs;
        for (int i = 0; i < n; ++i) {
            unsigned long long h;
            cin >> h;
            if (h > max) {
                max = h;
            }
            if (freqs.find(h) != freqs.end()) {
                ++freqs[h];
            } else {
                freqs.insert(make_pair(h, 1));
            }
        }
        if (n == 1) {
            cout << 1 << endl << freqs[max] << endl;
            continue;
        }
        vector<unsigned long long> left;
        deque<unsigned long long> right;
        for (auto it = freqs.begin(); it != freqs.end(); ++it) {
            if (it->first < max && it->second == 1) {
                left.push_back(it->first);
            } else if (it->first < max && it->second >= 2) {
                left.push_back(it->first);
                right.push_front(it->first);
            }
        }
        for (auto x : left) {
            cout << x << ' ';
        }
        for (auto x : right) {
            cout << x << ' ';
        }
        cout << endl;
    }

    return 0;
}
