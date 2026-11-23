#include <bits/stdc++.h>

using ll = long long;
static const ll MAX = 1e18;

int main() {
    ll A, B;
    std::cin >> A >> B;

    ll l = 0, r = MAX;
    auto f = [&](ll x) -> double {
        double res = A / std::sqrt(1 + x) + (double)x * B;
        return res;
    };

    while (l + 3 <= r) {
        ll c0 = (l * 2 + r) / 3; // l + (r - l) / 3 = 2l + r / 3
        ll c1 = (r * 2 + l) / 3; // r - (r - l) / 3 = 2r + l / 3
        
        if (f(c0) < f(c1)) r = c1; 
        else l = c0;    
    }

    double ans = std::min({f(l), f(l + 1), f(r)});
    std::cout << std::fixed << std::setprecision(17) << ans << std::endl; // double
    
    return 0;
}

