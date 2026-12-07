#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int N, K;
vector<int> A;

vector<int> BaoLiMeiJu(vector<int> &A, int N, int K, int start) {
    vector<int> B;
    int sum = 0;
    for (int i = start; i < N; i++) {
        sum += A[i];
        B.push_back(A[i]);
        if (sum >= K) {
            return B;
        }
    }
    return {};
}

void cinNum(int N) {
    A.resize(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
}

int main() {
    cout << "请输入整数数组A的长度" << endl;
    cin >> N;

    cout << "请输入整数数组A的值,并用空格隔开" << endl;
    cinNum(N);

    cout << "请输入整数K" << endl;
    cin >> K;

    cout << "使用暴力枚举得出和大于或等于K的最短连续子数组" << endl;

    vector<int> best;
    int bestLen = INT_MAX;
    int bestStart = -1;

    for (int start = 0; start < N; start++) {
        vector<int> cur = BaoLiMeiJu(A, N, K, start);
        if (!cur.empty() && (int)cur.size() < bestLen) {
            bestLen = (int)cur.size();
            best = cur;
            bestStart = start;
        }
    }

    if (best.empty()) {
        cout << "不存在和大于或等于 " << K << " 的连续子数组" << endl;
    } else {
        cout << "最短长度为: " << bestLen << endl;
        cout << "起始下标为: " << bestStart << endl;
        cout << "子数组为: ";
        for (int x : best) cout << x << " ";
        cout << endl;
    }

    return 0;
}