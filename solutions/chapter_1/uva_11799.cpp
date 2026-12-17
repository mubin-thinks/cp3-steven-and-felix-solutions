#include <cstdio>
#include <vector>
#include <algorithm>
using namespace std;

void solve(int t) {
        int n; scanf("%d", &n);
        vector<int> a(n); for (int i = 0; i < n; i++) scanf("%d", &a[i]);
        printf("Case %d: %d\n", t + 1, *max_element(a.begin(), a.end()));
}

int main() {
        int t; scanf("%d", &t);
        for (int i = 0; i < t; i++) solve(i);
        return 0;
}
