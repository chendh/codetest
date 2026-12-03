#include <iostream>
#include <sstream>
#include <string>
#include <vector>

int main() {
    std::string line;

    // 逐列讀取輸入直到檔案結尾 (EOF)
    while (std::getline(std::cin, line)) {
        // 跳過可能出現的空白列
        if (line.empty()) continue;

        // 使用字串串流拆解該列的整數
        std::istringstream iss(line);
        std::vector<int> nums;
        int num;

        while (iss >> num) {
            nums.push_back(num);
        }

        // 若該列為空或第一個數字為 -9999，則直接停止處理
        if (nums.empty() || nums[0] == -9999) {
            break;
        }

        // 由後往前反向輸出該列數字，並以單一空白分隔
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