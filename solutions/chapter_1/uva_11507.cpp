#include <cstdio>
#include <string>
#include <iostream>
using namespace std;

int main() {
        int n; while (scanf(" %d", &n) == 1 && n) {
                string ans = "+x";
                string s; for (int i = 0; i < n - 1; i++) {
                        cin >> s;
                        if (s == "No") continue;
                        if (ans == "+x") ans = s;
                        else if (ans == "-x")
                                ans = string(1, s[0] == '+' ? '-' : '+') + s[1];
                        else if (ans == "+y") {
                                if (s == "+y") ans = "-x";
                                else if (s == "-y") ans = "+x";
                        } else if (ans == "-y") {
                                if (s == "+y") ans = "+x";
                                else if (s == "-y") ans = "-x";
                        } else if (ans == "+z") {
                                if (s == "+z") ans = "-x";
                                else if (s == "-z") ans = "+x";
                        } else if (ans == "-z") {
                                if (s == "+z") ans = "+x";
                                else if (s == "-z") ans = "-x";
                        }
                }
                printf("%s\n", ans.c_str());
        }
        return 0;
}
