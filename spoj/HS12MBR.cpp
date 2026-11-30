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
        int minx = 1001, miny = 1001, maxx = -1001, maxy = -10001;
        while (n--) {
            char c;
            cin >> c;
            switch (c) {
                case 'p':
                    int x, y;
                    cin >> x >> y;
                    if (x < minx)
                        minx = x;
                    if (x > maxx)
                        maxx = x;
                    if (y < miny)
                        miny = y;
                    if (y > maxy)
                        maxy = y;
                    /* cout << x << ' ' << y << endl; */
                    break;
                case 'c':
                    int xc, yc, r;
                    cin >> xc >> yc >> r;
                    if (xc - r < minx)
                        minx = xc - r;
                    if (xc + r > maxx)
                        maxx = xc + r;
                    if (yc - r < miny)
                        miny = yc - r;
                    if (yc + r > maxy)
                        maxy = yc + r;
                    /* cout << xc << ' ' << yc << ' ' << r << endl; */
                    break;
                case 'l':
                    int x1, y1, x2, y2;
                    cin >> x1 >> y1 >> x2 >> y2;
                    if (x1 > x2)
                        swap(x1, x2);
                    if (y1 > y2)
                        swap(y1, y2);
                    if (x1 < minx)
                        minx = x1;
                    if (y1 < miny)
                        miny = y1;
                    if (x2 > maxx)
                        maxx = x2;
                    if (y2 > maxy)
                        maxy = y2;
                    /* cout << x1 << ' ' << y1 << ' ' << x2 << ' ' << y2 <<
                     * endl; */
                    break;
            }
            cout << minx << ' ' << miny << ' ' << maxx << ' ' << maxy << endl;
        }
    }
    return 0;
}
