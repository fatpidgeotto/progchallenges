#include <bits/stdc++.h>
using namespace std;

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string n;
    cin >> n;
    char curr = n.front();
    unsigned long long largest = 0;
    unsigned long long curr_largest = 0;
    for (unsigned i = 0; i < n.size(); ++i) {
        if (n[i] == curr) {
            ++curr_largest;
        } else {
            largest = max(largest, curr_largest);
            curr_largest = 1;
            curr = n[i];
        }
    }
    largest = max(largest, curr_largest);
    cout << largest << '\n';
    return 0;
}
