#include <iostream>
#include <string>
#include <utility>
#include <fstream>
#include <vector>

int main() {
    std::ifstream reader("input.txt");

    if (!reader.is_open()) {
        std::cout << "failed\n";
        return 1;
    }

    std::vector<std::string> grid;
    std::string line;
    while (std::getline(reader, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        if (!line.empty()) {
            grid.push_back(line);
        }
    }

    if (grid.empty()) {
        std::cout << 0 << '\n';
        return 0;
    }

    int rows = static_cast<int>(grid.size());
    int cols = static_cast<int>(grid[0].size());

    std::vector<std::pair<int, int>> trees;
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (grid[r][c] == '#') {
                trees.emplace_back(r, c);
            }
        }
    }

    long long count = 0;
    size_t n = trees.size();

    for (size_t i = 0; i < n; ++i) {
        auto [r0, c0] = trees[i];
        for (size_t j = i + 1; j < n; ++j) {
            auto [r1, c1] = trees[j];
            int dc = c1 - c0;
            if (dc <= 0) {
                continue;
            }
            int dr = r1 - r0;

            int r2 = r1 + dc;
            int c3 = c0 - dr;

            if (r2 < rows && c3 >= 0) {
                int r3 = r0 + dc;
                int c2 = c1 - dr;
                if (grid[r2][c2] == '#' && grid[r3][c3] == '#') {
                    ++count;
                }
            }
        }
    }

    reader.close();
    std::cout << count << '\n';
    return 0;
}
