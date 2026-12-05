#include <bits/stdc++.h>

int main() {
    int A, B;
    std::cin >> A >> B;

    if (2 * A <= B) {
        std::cout << -1 << std::endl;
        return 0;
    } 

    int ans = 0;

    int d = 1;
    while ((2 * A - B) * d < 2 * A) {
        ++ans;
        d *= 2;
    }

    std::cout << ans << std::endl;
    return 0;
}

