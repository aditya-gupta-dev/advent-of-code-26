#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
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
    long long count = 0;

    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (grid[r][c] != '#') {
                continue;
            }
            int max_d = std::min(rows - 1 - r, cols - 1 - c);
            for (int d = 1; d <= max_d; ++d) {
                if (grid[r][c + d] == '#' &&
                    grid[r + d][c] == '#' &&
                    grid[r + d][c + d] == '#') {
                    ++count;
                }
            }
        }
    }
    reader.close();
    std::cout << count << '\n';
    return 0;
}
