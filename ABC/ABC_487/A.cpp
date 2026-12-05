#include <bits/stdc++.h>

int main() {
    int A, B;
    std::cin >> A >> B;

    std::cout << (A * 254 > B * 100 ? "A" : "B") << std::endl;
    
    return 0;
}

