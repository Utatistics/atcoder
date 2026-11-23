#include <bits/stdc++.h>

using ll = long long;

int main() {
    int N;
    std::cin >> N;

    std::string S;
    std::cin >> S;

    auto solve = [](const std::array<int, 3>& cnt) -> bool {
        return cnt[0] > 0 && cnt[1] > 0 && cnt[2] > 0;
    };

    std::array<int, 3> cntl{0, 0, 0};
    int L = 0;
    for (int i = 0; i < N - 2; ++i) {
        ++cntl[S[i] - 'A'];
        if (solve(cntl)) break;
        ++L;
    }
    std::array<int, 3> cntr{0, 0, 0};
    int R = N - 1;
    for (int i = N - 1; i >= 0; --i) {
        ++cntr[S[i] - 'A'];
        if (solve(cntr)) break;
        --R;
    }

    ll ans = 0;

    int j = L + 1;
    std::array<int, 3> cntm{0, 0, 0};

    for (int i = L + 1; i < N - 1; ++i) {
        if (i > L + 1) {
            --cntm[S[i - 1] - 'A'];
        }

        while (j < N && !solve(cntm)) {
            ++cntm[S[j] - 'A'];
            ++j;
        }

        if (solve(cntm)) ans += std::max(0, R - j + 1);
        else break;
    }

    std::cout << ans << '\n';

    return 0;
}
