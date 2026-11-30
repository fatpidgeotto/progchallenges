#include <iostream>
using namespace std;

int
main()
{
    int t;
    cin >> t;
    while (t--) {
        int l, c;
        cin >> l >> c;
        int rows = 3 * l + 1;
        int cols = 3 * c + 1;
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                if (i % 3 == 0 || j % 3 == 0) {
                    cout << "*";
                } else {
                    cout << ".";
                }
            }
            cout << endl;
        }
        if (t > 0)
            cout << endl;
    }
    return 0;
}
