#include <bits/stdc++.h>
using namespace std;

int
main()
{
    int t;
    scanf("%d", &t);

    while (t--) {
        char num[64];
        scanf("%s", num);
        unsigned long long sum = 0;
        for (unsigned i = 0; i < strlen(num); ++i) {
            sum += num[i] - '0';
        }
        printf("%llu\n", sum);
    }
    return 0;
}
