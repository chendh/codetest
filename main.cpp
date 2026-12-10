#include <iostream>
using namespace std;

int main() {
    // 加速標準輸入輸出
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b, c;
    // 持續讀取直到沒有更多輸入 (EOF)
    while (cin >> a >> b >> c) {
        if (a + b > c && a + c > b && b + c > a) {
            cout << "可以" << endl;
        } else {
            cout << "不可以" << endl;
        }
    }

    return 0;
}