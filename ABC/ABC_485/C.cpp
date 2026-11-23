#include <bits/stdc++.h>

static const int MAX = 1e9;

int main() {
    int N;
    std::cin >> N;

    std::vector<int> C(N);
    for (int i = 0; i < N; i++) std::cin >> C[i];

    std::vector<int> ans(N, MAX);

    int j = 0;
    for (int i = 0; i < N; i++) {
        j = std::max(j, i + 1);

        while (j < N && C[i] == C[j]) j++;
        if (j < N) {
            ans[i] = j - i;
        }
    }

    j = N - 1;
    for (int i = N - 1; i >= 0; i--) {
        j = std::min(j, i - 1);

        while (j >= 0 && C[i] == C[j]) j--;
        if (j >= 0) {
            ans[i] = std::min(ans[i], i - j);
        }
    }

    for (int i = 0; i < N; i++) {
        std::cout << ans[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
