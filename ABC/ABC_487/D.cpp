#include <bits/stdc++.h>

using P = std::pair<int, int>;

int main() {
    int N, M;
    std::cin >> N >> M;
    
    std::vector<P> S(N), T(M);
    for (int i = 0; i < N; i++) {
        int si, sj;
        std::cin >> si >> sj;
        S[i] = {si, sj};
    }
    for (int i = 0; i < M; i++) {
        int ti, tj;
        std::cin >> ti >> tj;
        T[i] = {ti, tj};
    }

    std::vector<bool> t(M, false);
    int dx = T[0].first - S[0].first;
    int dy = T[1].second - S[1].second;

    for (int i = 0; i < N; i++) {
        auto [sx, sy] = S[i];
        auto [tx, ty] = T[i];

        if (sx + dx == tx && sy + dy == ty) t[i];
    }

    return 0;
}

