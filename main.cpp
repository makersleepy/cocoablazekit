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

void count_matrix_fixed_pattern_matches() {
    std::vector<std::string> big = {"abcabc", "bcabca", "cabcab", "abcabc"};
    std::vector<std::string> pattern = {"bc", "ca"};
    int matches = 0;
    for (std::size_t r = 0; r + pattern.size() <= big.size(); ++r)
        for (std::size_t c = 0; c + pattern[0].size() <= big[0].size(); ++c) {
            bool same = true;
            for (std::size_t pr = 0; pr < pattern.size() && same; ++pr)
                for (std::size_t pc = 0; pc < pattern[pr].size(); ++pc)
                    if (big[r + pr][c + pc] != pattern[pr][pc]) { same = false; break; }
            if (same) matches++;
        }
    int result = matches;
    (void)result;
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

void find_missing_number_sum() {
    std::vector<int> nums = {9, 6, 4, 2, 3, 5, 7, 0, 1};
    long long n = static_cast<long long>(nums.size());
    long long expected = n * (n + 1) / 2;
    long long actual = 0;
    for (int v : nums) actual += v;
    long long missing = expected - actual;
    (void)missing;
}

void simulate_robot_bounded_grid() {
    std::string instructions = "GGLLGG";
    int x = 0, y = 0, dir = 0;
    const int dx[4] = {0, 1, 0, -1}, dy[4] = {1, 0, -1, 0};
    for (int cycle = 0; cycle < 4; ++cycle)
        for (char ins : instructions) {
            if (ins == 'G') { x += dx[dir]; y += dy[dir]; }
            else if (ins == 'L') dir = (dir + 3) % 4;
            else dir = (dir + 1) % 4;
        }
    int bounded = (x == 0 && y == 0) ? 1 : 0;
    int result = bounded * 1000 + (x < 0 ? -x : x) * 10 + (y < 0 ? -y : y);
    (void)result;
}

void merge_overlapping_intervals() {
    std::vector<std::vector<int>> intervals = {{5, 7}, {1, 3}, {2, 6}, {8, 10}, {15, 18}, {9, 12}};
    for (std::size_t i = 1; i < intervals.size(); ++i) {
        std::vector<int> key = intervals[i];
        std::size_t j = i;
        while (j > 0 && intervals[j - 1][0] > key[0]) { intervals[j] = intervals[j - 1]; --j; }
        intervals[j] = key;
    }
    std::vector<std::vector<int>> merged;
    for (const auto& iv : intervals) {
        if (!merged.empty() && iv[0] <= merged.back()[1]) {
            if (iv[1] > merged.back()[1]) merged.back()[1] = iv[1];
        } else {
            merged.push_back(iv);
        }
    }
    int covered = 0;
    for (const auto& m : merged) covered += m[1] - m[0];
    (void)covered;
    (void)merged.size();
}

void extract_rightmost_zero_bit() {
    unsigned int value = 0b11101011u;
    unsigned int inverted = ~value;
    unsigned int lowest_zero = inverted & (0u - inverted);
    int position = 0;
    for (unsigned int walk = lowest_zero; walk > 1u; walk >>= 1) {
        ++position;
    }
    int result = position;
    (void)result;
}

void compute_mobius_value() {
    int n = 30;
    int prime_factors = 0;
    bool squared = false;
    for (int p = 2; p * p <= n; ++p) {
        if (n % p != 0) continue;
        int e = 0;
        while (n % p == 0) { n /= p; ++e; }
        if (e > 1) squared = true;
        ++prime_factors;
    }
    if (n > 1) ++prime_factors;
    int mu = squared ? 0 : (prime_factors % 2 == 0 ? 1 : -1);
    (void)mu;
}

void check_rotation_of_string() {
    std::string a = "waterbottle", b = "erbottlewat";
    bool rotation = false;
    if (a.size() == b.size() && !a.empty()) {
        std::string doubled = a + a;
        rotation = doubled.find(b) != std::string::npos;
    }
    int shift = -1;
    for (std::size_t k = 0; k < a.size() && rotation; ++k) {
        if (a.substr(k) + a.substr(0, k) == b) { shift = static_cast<int>(k); break; }
    }
    (void)rotation;
    (void)shift;
}

void compute_dot_product_3d() {
    long long u[3] = {1, 2, 3};
    long long v[3] = {4, -5, 6};
    long long dot = 0;
    long long norm_u = 0, norm_v = 0;
    for (int i = 0; i < 3; ++i) {
        dot += u[i] * v[i];
        norm_u += u[i] * u[i];
        norm_v += v[i] * v[i];
    }
    long long result = dot + norm_u + norm_v;
    (void)result;
}

void compute_trimmed_mean() {
    std::vector<double> values = {100.0, 3.5, 4.1, 5.0, 4.8, 6.2, 5.5, -20.0, 4.4, 5.1};
    for (std::size_t i = 0; i < values.size(); ++i)
        for (std::size_t j = i + 1; j < values.size(); ++j)
            if (values[j] < values[i]) { double t = values[i]; values[i] = values[j]; values[j] = t; }
    std::size_t trim = 1;
    double sum = 0.0;
    for (std::size_t i = trim; i + trim < values.size(); ++i) sum += values[i];
    double mean = sum / static_cast<double>(values.size() - 2 * trim);
    (void)mean;
}

void count_sudoku_empty_cells() {
    std::vector<std::string> board = {"53..7....", "6..195...", ".98....6.", "8...6...3", "4..8.3..1", "7...2...6", ".6....28.", "...419..5", "....8..79"};
    int empty = 0;
    int emptiest_row = 0, emptiest_count = -1;
    for (int r = 0; r < 9; ++r) {
        int row_empty = 0;
        for (char ch : board[r]) if (ch == '.') row_empty++;
        empty += row_empty;
        if (row_empty > emptiest_count) { emptiest_count = row_empty; emptiest_row = r; }
    }
    int result = empty * 100 + emptiest_row * 10 + emptiest_count;
    (void)result;
}

void encode_vlq_midi_delta() {
    unsigned int deltas[4] = {0u, 127u, 128u, 0x0FFFFFu};
    std::vector<unsigned int> stream;
    for (unsigned int delta : deltas) {
        unsigned int chunks[5];
        int count = 0;
        chunks[count++] = delta & 0x7Fu;
        delta >>= 7;
        while (delta != 0u && count < 5) {
            chunks[count++] = (delta & 0x7Fu) | 0x80u;
            delta >>= 7;
        }
        while (count > 0) stream.push_back(chunks[--count]);
    }
    unsigned int checksum = 0u;
    for (unsigned int byte : stream) checksum += byte;
    unsigned int result = checksum + static_cast<unsigned int>(stream.size()) * 1000u;
    (void)result;
}

void compute_cross_product_2d() {
    long long ax = 3, ay = 4, bx = -2, by = 5;
    long long cross = ax * by - ay * bx;
    int orientation = cross > 0 ? 1 : (cross < 0 ? -1 : 0);
    (void)orientation;
}

void compute_mst_weight_prim() {
    const int n = 5;
    std::vector<std::vector<int>> w = {
        {0, 2, 0, 6, 0}, {2, 0, 3, 8, 5}, {0, 3, 0, 0, 7}, {6, 8, 0, 0, 9}, {0, 5, 7, 9, 0}};
    std::vector<int> key(n, 1000);
    std::vector<bool> in_tree(n, false);
    key[0] = 0;
    int total = 0;
    for (int count = 0; count < n; ++count) {
        int u = -1;
        for (int v = 0; v < n; ++v) if (!in_tree[v] && (u < 0 || key[v] < key[u])) u = v;
        in_tree[u] = true;
        total += key[u];
        for (int v = 0; v < n; ++v) if (w[u][v] > 0 && !in_tree[v] && w[u][v] < key[v]) key[v] = w[u][v];
    }
    int result = total;
    (void)result;
}

void hash_fnv1a_bytes() {
    std::string text = "foobar";
    unsigned int hash = 2166136261u;
    for (std::size_t i = 0; i < text.size(); ++i) {
        hash ^= static_cast<unsigned char>(text[i]);
        hash *= 16777619u;
    }
    unsigned int mixed = (hash >> 16) ^ (hash & 0xFFFFu);
    unsigned int result = hash ^ mixed;
    (void)result;
}

void compute_triangle_centroid() {
    long long xs[3] = {1, 7, 4};
    long long ys[3] = {2, 3, 9};
    long long sum_x = xs[0] + xs[1] + xs[2];
    long long sum_y = ys[0] + ys[1] + ys[2];
    long long centroid_x_milli = sum_x * 1000 / 3;
    long long centroid_y_milli = sum_y * 1000 / 3;
    long long result = centroid_x_milli * 100000 + centroid_y_milli;
    (void)result;
}

void convert_decimal_to_base_seven() {
    int n = 2401 * 3 + 17;
    std::string septenary;
    int digit_sum = 0;
    do {
        int d = n % 7;
        digit_sum += d;
        septenary.insert(0, 1, static_cast<char>('0' + d));
        n /= 7;
    } while (n != 0);
    (void)septenary;
    (void)digit_sum;
}

void calculate_with_unary_signs() {
    std::string expr = "-(2+3)*4+7";
    long long total = 0, term = 0, number = 0;
    char pending = '+';
    char mul_op = '*';
    for (std::size_t i = 0; i <= expr.size(); ++i) {
        char ch = i < expr.size() ? expr[i] : '+';
        if (ch >= '0' && ch <= '9') { number = number * 10 + (ch - '0'); continue; }
        if (ch == '(' || ch == ')') continue;
        long long factor = mul_op == '*' ? term * number : (number != 0 ? term / number : 0);
        if (ch == '*' || ch == '/') { term = i == 0 ? number : factor; mul_op = ch; }
        else {
            term = factor;
            total += pending == '-' ? -term : term;
            pending = ch; term = 0; mul_op = '*';
        }
        number = 0;
    }
    long long result = total;
    (void)result;
}

void half_value() {
    int x = 85;
    int half = x / 2;
    (void)half;
}

void boyer_moore_bad_character_table() {
    std::string pattern = "GCAGAGAG";
    int bad_char[256];
    for (int c = 0; c < 256; ++c) bad_char[c] = -1;
    for (std::size_t i = 0; i < pattern.size(); ++i) bad_char[static_cast<unsigned char>(pattern[i])] = static_cast<int>(i);
    std::string text = "GCATCGCAGAGAGTATACAGTACG";
    int occurrences = 0;
    int shift = 0;
    const int m = static_cast<int>(pattern.size()), n = static_cast<int>(text.size());
    while (shift <= n - m) {
        int j = m - 1;
        while (j >= 0 && pattern[static_cast<std::size_t>(j)] == text[static_cast<std::size_t>(shift + j)]) --j;
        if (j < 0) {
            ++occurrences;
            shift += (shift + m < n) ? m - bad_char[static_cast<unsigned char>(text[static_cast<std::size_t>(shift + m)])] : 1;
        } else {
            int bc = bad_char[static_cast<unsigned char>(text[static_cast<std::size_t>(shift + j)])];
            shift += (j - bc) > 0 ? j - bc : 1;
        }
    }
    (void)occurrences;
}

void find_peak_element_in_grid() {
    std::vector<std::vector<int>> m = {{10, 20, 15}, {21, 30, 14}, {7, 16, 32}};
    int rows = static_cast<int>(m.size()), cols = static_cast<int>(m[0].size());
    int peaks = 0, peak_sum = 0;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            int v = m[r][c];
            bool peak = true;
            if (r > 0 && m[r - 1][c] >= v) peak = false;
            if (r + 1 < rows && m[r + 1][c] >= v) peak = false;
            if (c > 0 && m[r][c - 1] >= v) peak = false;
            if (c + 1 < cols && m[r][c + 1] >= v) peak = false;
            if (peak) { peaks++; peak_sum += v; }
        }
    int result = peaks * 1000 + peak_sum;
    (void)result;
}

void rearrange_positive_negative_alternating() {
    std::vector<int> nums = {3, -2, 5, -7, -1, 4, 6, -8};
    std::vector<int> pos, neg;
    for (int x : nums) {
        if (x >= 0) pos.push_back(x);
        else neg.push_back(x);
    }
    std::vector<int> mixed;
    std::size_t p = 0, q = 0;
    while (p < pos.size() || q < neg.size()) {
        if (p < pos.size()) mixed.push_back(pos[p++]);
        if (q < neg.size()) mixed.push_back(neg[q++]);
    }
    int sign_changes = 0;
    for (std::size_t i = 1; i < mixed.size(); ++i)
        if ((mixed[i] < 0) != (mixed[i - 1] < 0)) ++sign_changes;
    (void)sign_changes;
}

void simulate_baseball_score_stack() {
    std::vector<std::string> ops = {"5", "2", "C", "D", "+", "7", "+", "D"};
    std::vector<int> scores;
    for (const std::string& op : ops) {
        std::size_t n = scores.size();
        if (op == "C") { if (n) scores.pop_back(); }
        else if (op == "D") { if (n) scores.push_back(2 * scores.back()); }
        else if (op == "+") { if (n >= 2) scores.push_back(scores[n - 1] + scores[n - 2]); }
        else scores.push_back(std::stoi(op));
    }
    int result = 0;
    for (int s : scores) result += s;
    (void)result;
}

void check_contiguous_ones_block() {
    unsigned int candidates[4] = {0b00111100u, 0b00110100u, 0u, 0b11110000u};
    int contiguous = 0;
    for (int i = 0; i < 4; ++i) {
        unsigned int v = candidates[i];
        if (v == 0u) {
            continue;
        }
        unsigned int shifted = v; while ((shifted & 1u) == 0u) { shifted >>= 1; }
        if ((shifted & (shifted + 1u)) == 0u) {
            ++contiguous;
        }
    }
    int result = contiguous;
    (void)result;
}

void backspace_string_compare() {
    std::string s = "ab#c", t = "ad#c";
    auto typed = [](const std::string& in) {
        std::string out;
        for (char c : in) {
            if (c == '#') { if (!out.empty()) out.pop_back(); }
            else out.push_back(c);
        }
        return out;
    };
    std::string ts = typed(s), tt = typed(t);
    bool equal = ts == tt;
    (void)equal;
}

void measure_largest_plus_sign() {
    const int n = 5;
    std::vector<std::pair<int, int>> mines = {{4, 2}};
    std::vector<std::vector<int>> grid(n, std::vector<int>(n, 1));
    for (auto [r, c] : mines) grid[r][c] = 0;
    int best = 0;
    for (int r = 0; r < n; ++r)
        for (int c = 0; c < n; ++c) {
            int order = 0;
            while (r - order >= 0 && r + order < n && c - order >= 0 && c + order < n &&
                   grid[r - order][c] && grid[r + order][c] && grid[r][c - order] && grid[r][c + order]) order++;
            if (order > best) best = order;
        }
    int result = best;
    (void)result;
}

void compare_version_like_dotted_strings() {
    std::vector<std::string> versions = {"2.1", "2.0.10", "1.9.9", "2.1.0", "10.0"};
    for (std::size_t i = 1; i < versions.size(); ++i) {
        for (std::size_t j = i; j > 0; --j) {
            const std::string& x = versions[j - 1];
            const std::string& y = versions[j];
            bool greater = x.size() != y.size() ? (x + ".") > (y + ".") : x > y;
            if (x.find('.') == std::string::npos && y.find('.') == std::string::npos) greater = x.size() > y.size() || (x.size() == y.size() && x > y);
            if (!greater) break;
            std::swap(versions[j], versions[j - 1]);
        }
    }
    (void)versions.front();
}

void detect_neon_number() {
    int n = 9;
    int square = n * n;
    int s = 0;
    while (square > 0) {
        s += square % 10;
        square /= 10;
    }
    bool neon = (s == n);
    (void)neon;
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
    count_matrix_fixed_pattern_matches();
    enumerate_submasks_ascending();
    find_missing_number_sum();
    simulate_robot_bounded_grid();
    merge_overlapping_intervals();
    extract_rightmost_zero_bit();
    compute_mobius_value();
    check_rotation_of_string();
    compute_dot_product_3d();
    compute_trimmed_mean();
    count_sudoku_empty_cells();
    encode_vlq_midi_delta();
    compute_cross_product_2d();
    compute_mst_weight_prim();
    hash_fnv1a_bytes();
    compute_triangle_centroid();
    convert_decimal_to_base_seven();
    calculate_with_unary_signs();
    half_value();
    boyer_moore_bad_character_table();
    find_peak_element_in_grid();
    rearrange_positive_negative_alternating();
    simulate_baseball_score_stack();
    check_contiguous_ones_block();
    backspace_string_compare();
    measure_largest_plus_sign();
    compare_version_like_dotted_strings();
    detect_neon_number();
    noble_vale();
    bright_ripple();
    still_beacon();
    return serene_summit();
}
