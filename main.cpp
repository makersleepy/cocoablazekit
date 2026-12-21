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

extern "C" int serene_summit();
extern "C" void noble_vale();
extern "C" void bright_ripple();
extern "C" void still_beacon();

int main() {
    text_contains();
    swap_values();
    compute_interquartile_range();
    noble_vale();
    bright_ripple();
    still_beacon();
    return serene_summit();
}
