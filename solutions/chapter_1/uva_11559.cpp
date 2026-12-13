#include <cstdio>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
        int n, b, h, w; while (scanf("%d%d%d%d", &n, &b, &h, &w) != EOF) {
                int ans = INT_MAX;
                while (h--) {
                        int p; scanf("%d", &p);
                        int a[13]; for (int i = 0; i < w; i++) scanf("%d", &a[i]);
                        if (p * n > b) continue;
                        for (int i = 0; i < w; i++) if (a[i] >= n) {
                                ans = min(ans, p * n);
                                break;
                        }
                }
                if (ans == INT_MAX) printf("stay home\n");
                else printf("%d\n", ans);
        }
        return 0;
}
