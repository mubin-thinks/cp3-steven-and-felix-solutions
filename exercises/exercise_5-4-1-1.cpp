#include <cstdio>
#include <cmath>
using namespace std;

const double phi =  1.618033988749894848204586834365638117720309;

long long int fib_o_1(int n) {return ((pow(phi, n) - pow(-phi, -n)) / sqrt(5)) + 0.5;}

long long int fib_o_n(int n) {
        if (n == 0) return 0;
        long long int a = 0, b = 1, c;
        for (int i = 0; i < n - 1; i++) {
                c = a + b;
                a = b;
                b = c;
        }
        return b;
}

int main() {
        for (int i = 7; i <= 11; i += 2) printf("%d ", fib_o_1(i));
        printf("\n");
        int r1, rn, i = 0;
        for (; fib_o_1(i) == fib_o_n(i); i++);
        printf("%lld %lld\n", fib_o_1(i), fib_o_n(i));
        return 0;
}
