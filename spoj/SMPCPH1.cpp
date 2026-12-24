#include <bits/stdc++.h>
using namespace std;

int
main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    string s;
    cin >> s;
    map<char, char> subs;
    for (unsigned i = 0; i < s.size() - 1; ++i) {
        subs[s[i]] = s[i + 1];
    }
    subs[s[s.size() - 1]] = s[0];
    int m;
    cin >> m;
    cin.ignore(256, '\n');
    while (m--) {
        string line;
        getline(cin, line);
        for (char& c : line) {
            if (subs.count(c)) {
                cout << subs[c];
            } else {
                cout << c;
            }
        }
        cout << '\n';
    }
    return 0;
}
