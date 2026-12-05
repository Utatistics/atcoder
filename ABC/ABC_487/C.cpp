#include <bits/stdc++.h>

using tup = std::tuple<int, int, int>;

int N;
static const int di[4] = {-1, 1, 0, 0};
static const int dj[4] = {0, 0, -1, 1};

bool isBound(int i, int j) { return (0 <= i && i < N && 0 <= j && j < N); }

int main() {
    std::cin >> N;

    std::vector<std::vector<int>> A(N, std::vector<int>(N));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            std::cin >> A[i][j];
        }
    }

    std::vector<std::vector<std::vector<int>>> dist(
        N,
        std::vector<std::vector<int>>(N,
            std::vector<int>(2, -1))
    );

    auto bfs = [&]() {
        std::queue<tup> q;

        dist[0][0][1] = 1; // 0: even, 1: odd
        q.emplace(0, 0, 1);

        while (!q.empty()) {
            auto [i, j, p] = q.front(); q.pop();

            for (int d = 0; d < 4; d++) {
                int ni = i + di[d];
                int nj = j + dj[d];
                int np = 1 - p; // flp parity

                if (!isBound(ni, nj)) continue;
                if (dist[ni][nj][np] > 0) continue;
                if (p == 1 && A[i][j] <= A[ni][nj]) continue;
                if (p == 0 && A[i][j] >= A[ni][nj]) continue;

                dist[ni][nj][np] = dist[i][j][p] + 1;
                q.emplace(ni, nj, np);
            }
        }
    };

    bfs();

    int ans = dist[N - 1][N - 1][1];
    std::cout << ans << std::endl;

    return 0;
}

