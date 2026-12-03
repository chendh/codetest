#include <iostream>
#include <sstream>
#include <string>
#include <vector>

int main() {
    std::string line;

    while (std::getline(std::cin, line)) {
        if (line.empty()) continue;

        std::istringstream iss(line);
        std::vector<int> nums;
        int num;

        while (iss >> num) {
            nums.push_back(num);
        }

        if (nums.empty() || nums[0] == -9999) {
            break;
        }

        for (int i = static_cast<int>(nums.size()) - 1; i >= 0; i--) {
            std::cout << nums[i];
            if (i > 0) {
                std::cout << " ";
            }
        }
        std::cout << "\n";
    }

    return 0;
}