#include <bits/stdc++.h>

int main() {
    int A, B;
    std::cin >> A >> B;

    if (A > 0 && B > 0) {
        std::cout << "Yes\n";
    }
    else if (A < 0 && B < 0) {
        std::cout << "Yes\n";
    }
    else {
        std::cout << "No\n";
    }
    return 0;
}
