#include <cstdio>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

struct proposal_t {
        string s;
        double c;
        int r, i;
        bool operator<(const proposal_t &b) {
                if (r != b.r) return r > b.r;
                if (c != b.c) return c < b.c;
                return i < b.i;
        }
        void print() {printf("%20s %15.3lf %7d %3d\n", s.c_str(), c, r, i);}
};

int main() {
        int n, p, t = 0;
        while (scanf("%d%d", &n, &p) == 2) {
                if (n == 0 && p == 0) break;
                char tmp[81]; for (int i = 0; i < n; i++) scanf(" %80[^\n]", tmp);
                vector<proposal_t> m; for (int i = 0; i < p; i++) {
                        proposal_t a; scanf(" %80[^\n]", tmp);
                        scanf(" %lf %d", &a.c, &a.r);
                        a.i = i; a.s = tmp;
                        m.push_back(a);
                        for (int i = 0; i < a.r; i++) scanf(" %80[^\n]", tmp);
                }
                sort(m.begin(), m.end());
                if (t > 0) printf("\n");
                printf("RFP #%d\n%s\n", ++t, m[0].s.c_str());
        }
        return 0;
}
