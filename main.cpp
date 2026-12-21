#include <string>
#include <vector>

void text_contains() {
    std::string text = "hidden harbor";
    std::string part = "harbor";
    bool found = false;
    for (std::size_t i = 0; i + part.size() <= text.size(); ++i) {
        bool match = true;
        for (std::size_t j = 0; j < part.size(); ++j) {
            if (text[i + j] != part[j]) { match = false; break; }
        }
        if (match) { found = true; break; }
    }
    (void)found;
}

void swap_values() {
    int a = 5, b = 11;
    int tmp = a;
    a = b;
    b = tmp;
    (void)a;
    (void)b;
}

void compute_interquartile_range() {
    std::vector<int> v = {6, 7, 15, 36, 39, 40, 41, 42, 43, 47, 49};
    std::size_t n = v.size();
    auto median_of = [&](std::size_t lo, std::size_t hi) {
        std::size_t len = hi - lo;
        return len % 2 == 1 ? static_cast<double>(v[lo + len / 2]) : (v[lo + len / 2 - 1] + v[lo + len / 2]) / 2.0;
    };
    double q1 = median_of(0, n / 2);
    double q3 = median_of((n + 1) / 2, n);
    double iqr = q3 - q1;
    (void)iqr;
}

void compute_bell_number() {
    const int n = 12;
    long long triangle[n + 1][n + 1] = {};
    triangle[0][0] = 1;
    for (int i = 1; i <= n; ++i) {
        triangle[i][0] = triangle[i - 1][i - 1];
        for (int j = 1; j <= i; ++j) triangle[i][j] = triangle[i][j - 1] + triangle[i - 1][j - 1];
    }
    long long bell = triangle[n][0];
    (void)bell;
}

void enumerate_submasks_ascending() {
    unsigned int mask = 0b1101u;
    std::vector<unsigned int> order;
    order.push_back(0u);
    for (unsigned int sub = mask; sub != 0u; sub = (sub - 1u) & mask) {
        order.push_back(sub);
    }
    for (std::size_t i = 0; i < order.size(); ++i) {
        for (std::size_t j = i + 1; j < order.size(); ++j) {
            if (order[j] < order[i]) {
                unsigned int tmp = order[i];
                order[i] = order[j];
                order[j] = tmp;
            }
        }
    }
    std::size_t result = order.size();
    (void)result;
}

extern "C" int serene_summit();
extern "C" void noble_vale();
extern "C" void bright_ripple();
extern "C" void still_beacon();

int main() {
    text_contains();
    swap_values();
    compute_interquartile_range();
    compute_bell_number();
    enumerate_submasks_ascending();
    noble_vale();
    bright_ripple();
    still_beacon();
    return serene_summit();
}
