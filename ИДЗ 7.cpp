#include <iostream>

double sum_recursive(int n, int depth = 1, int current_sum = 0) {
    if (depth > n) {
        return 1.0 / current_sum;
    }
    double total = 0.0;
    for (int i = 1; i <= n; ++i) {
        total += sum_recursive(n, depth + 1, current_sum + i);
    }
    return total;
}

int main() {
    int N;
    std::cin >> N;
    std::cout << sum_recursive(N) << std::endl;
    return 0;
}