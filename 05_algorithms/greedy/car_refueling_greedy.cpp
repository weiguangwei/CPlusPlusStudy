// 一辆虚拟汽车加满油后可行驶 n km。旅途中有若干加油站。设计一个有效算法，指出应在哪些加油站停靠加油，使沿途加油次数最少，计算最少加油次数。

// 数据输入：
// 第一行有两个整数n和k，表示汽车加满油后可行驶n km,且路途中有k个加油站。接下来的一行中有k+1个整数，表示第k个加油站与k-1个加油站之间的距离。第0个加油站表示处出发地，汽车已加满油，第k+1个加油站便是目的地。
// 数据输出：
// 将计算的最少加油次数输出，如果无法到达目的地，则输出 “No Solution”。
#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
#include <vector>
using namespace std;
int n,k;
vector<int> vec;
int mincount(int rest, vector<int> &vec, int start, int &count) {
    return (start > k) ? count : (vec[start] > n) ? -1 : (rest >= vec[start]) ? mincount(rest - vec[start], vec, start + 1, count) : (count++, mincount(n - vec[start], vec, start + 1, count));
}
int main() {
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    cin >> n >> k;
    vec.resize(k + 1);
    for (int i = 0; i <= k; i++) {
        cin >> vec[i];
    }
    int count = 0;
    int ans = mincount(n, vec, 0, count);
    if (ans == -1) {
        cout << "No Solution" << endl;
    } else {
        cout << "最少加油次数：" << count << endl;
    }
    system("pause");
    return 0;
}