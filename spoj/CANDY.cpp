#include <bits/stdc++.h>
using namespace std;

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    vector<int> x(10010);
    while (cin >> N && N != -1) {
        long long sum = 0;
        for (int i = 0; i < N; ++i) {
            cin >> x[i];
            sum += x[i];
        }
        if (sum % N != 0) {
            cout << "-1\n";
            continue;
        }
        long long amount = 0;
        long long avg = sum / N;
        for (int i = 0; i < N; ++i) {
            if (x[i] < avg) {
                amount += avg - x[i];
            }
        }
        cout << amount << '\n';
    }
    return 0;
}
