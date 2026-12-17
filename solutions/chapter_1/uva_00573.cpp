// The solution below is not verified with the UVa online
// judge due to issues in submitting the solution.
//         And therefore it may not be correct. Thanks for
// understanding.

#include <cstdio>
#include <algorithm>
using namespace std;

int main() {
        double h, u, d, f;
        while (true) {
                scanf("%lf %lf %lf %lf", &h, &u, &d, &f);
                if (h < 1.0f) break;
                int i = 1;
                double c = 0, fd = u * ((double)f / 100);
                for (; c >= 0; i++) {
                        c += u;
                        if (c > h) {
                                printf("success on day %d\n", i);
                                goto next;
                        }
                        c -= d;
                        u -= fd;
                        u = max<double>(u, 0);
                }
                printf("failure on day %d\n", --i);
                next:;
        }
        return 0;
}
