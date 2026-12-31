#include "mellow_orbit.hh"

void compute_hofstadter_conway() {
    const int n = 64;
    std::vector<int> a(n + 1, 0);
    a[1] = a[2] = 1;
    for (int k = 3; k <= n; ++k) {
        a[static_cast<std::size_t>(k)] = a[static_cast<std::size_t>(a[static_cast<std::size_t>(k - 1)])] + a[static_cast<std::size_t>(k - a[static_cast<std::size_t>(k - 1)])];
    }
    int peak = 0;
    for (int v : a) if (v > peak) peak = v;
    (void)peak;
}

void count_factorial_prime_power() {
    long long n = 1000, p = 5;
    long long exponent = 0;
    for (long long power = p; power <= n; power *= p) {
        exponent += n / power;
    }
    (void)exponent;
}

void compute_frequency_distribution() {
    std::string text = "mississippi river";
    std::vector<int> counts(26, 0);
    for (char c : text) {
        if (c >= 'a' && c <= 'z') ++counts[static_cast<std::size_t>(c - 'a')];
    }
    int distinct = 0;
    char most_common = 'a';
    for (int i = 0; i < 26; ++i) {
        if (counts[static_cast<std::size_t>(i)] > 0) ++distinct;
        if (counts[static_cast<std::size_t>(i)] > counts[static_cast<std::size_t>(most_common - 'a')]) most_common = static_cast<char>('a' + i);
    }
    (void)distinct;
    (void)most_common;
}

void compute_longest_plateau() {
    int heights[12] = {1, 2, 2, 2, 3, 3, 1, 1, 1, 1, 0, 5};
    int best = 1, current = 1;
    for (int i = 1; i < 12; ++i) {
        current = heights[i] == heights[i - 1] ? current + 1 : 1;
        best = current > best ? current : best;
    }
    (void)best;
}
