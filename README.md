### 程式設計能力檢定題庫

## b001. 週期性的連接符號
讓使用者輸入一個正整數 n ，接著依底下規則輸出一行字串。

- 從數字 1 到 n，依序出現在字串中
- 每個數字的後面會連接三種符號（+，-，*）之一
- 連接的規則是根據該數字除以 3 的餘數去決定
- 當數字是 3 的倍數餘 1，則連接 1 個 +
- 當數字是 3 的倍數餘 2，則連接 2 個 –
- 當數字是 3 的倍數，則連接 3 個 *

### 輸入說明
輸入有多筆測資，每一列為一筆測資，每筆測資有一個正整數。

### 輸出說明
輸出該筆測資之對應訊息於一列並換行。

### 範例輸入 #1
1
4
6
7
9

### 範例輸出 #1
1+
1+2--3***4+
1+2--3***4+5--6***
1+2--3***4+5--6***7+
1+2--3***4+5--6***7+8--9***

### 解答
```
#include <iostream>
using namespace std;

int main(){
    int n;
    int r;
    cout << "Input a positive number n: ";
    cin >> n;

    for (int i=1; i<=n; i++){
        r = i % 3;

        cout << i;
        switch (r){
            case 1: 
                cout << "+";
                break;
            case 2:
                cout << "--";
                break;
            case 0:
                cout << "***";
                break;
        }
    }
    return 0;
}
```

## b003. 多組數字的反轉

輸入未知列數的數字，每一列可能包含任意數目的數字。請讀取各列輸入的數字，將該列的數字進行反轉後輸出。

### 輸入說明
輸入有多筆測資，每一列為一筆測資，每筆測資有多個整數，直到輸入 -9999 才停止。（-9999 那一列不處理）

### 輸出說明
輸出該筆測資之對應訊息於一列並換行。

### 範例輸入 #1
-85
75 -47 9 -36 63 18 34 -43
-67 -63
92 -80 65 -98 -6 8 49
76 -6 37 -25 -63 -60 22 94 -51
-9999

### 範例輸出 #1
-85
-43 34 18 63 -36 9 -47 75
-63 -67
49 8 -6 -98 65 -80 92
-51 94 22 -60 -63 -25 37 -6 76

### 解答
```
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
```