#include <bits/stdc++.h>

int main() {
    int N, M;
    std::cin >> N >> M;

    std::vector<std::string> S(N);
    for (int i = 0; i < N; i++) std::cin >> S[i];
    
    for (int i = 0; i < N; i++) {
        int cnt = 0;
        for (int j = 0; j < M; j++) {
            if (S[i][j] == 'x') ++cnt;
        }
        if (cnt == M) {
            std::cout << "Faucet " << i + 1 << std::endl;
            return 0;
        }
    }

    for (int i = 0; i < M; i++) {
        int cnt = 0;
        for (int j = 0; j < N; j++) {
            if (S[j][i] == 'x') ++cnt;
        }
        if (cnt == N) {
            std::cout << "Drain " << i + 1 << std::endl;
            return 0;
        }
    }

    return 0;
}
