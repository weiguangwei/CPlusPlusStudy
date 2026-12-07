#define _CRT_SELECT_NO_WARNING
#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
#include <vector>
#include <string>
#define ll long long
using namespace std;
vector<char> split(string & s){
    int n = s.size();//获取字符串的长度
    //开始切割
    vector<char> vec;//用来返回结果字符串数组
    for (char x:s){
        vec.push_back(x);
    }
    return  vec;
}

class Solution {
public:
    int numDistinct(string s, string t) {
        vector<char> s_1 = split(s);
        vector<char> t_1 = split(t);
        int s_1_n = s_1.size();
        int t_1_m = t_1.size();
        if (s_1_n < t_1_m) return 0;
        vector<vector<int>> dp(s_1_n+1,vector<int>(t_1_m+1,0));
        for (int i = 0; i <= s_1_n; i++) {
            dp[i][0] = 1;
        }
        for (int i = 1;i <= s_1_n;i++){
            for (int j = 1;j <= t_1_m;j++){
                if(s_1[i-1] == t_1[j-1]) {
                    dp[i][j] = dp[i-1][j-1] + dp[i-1][j];
                }else{
                    dp[i][j] = dp[i-1][j];
                }
            }
        }        
        return dp[s_1_n][t_1_m]/2;
    }
};  
//动态规划


int main(){
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    Solution S;
    vector<char> ret;
    string s = "abcdefefef";
    string t = "aef";
    cout << s.size() << endl;//获取长度
    // for (int i = 0;i < 6;i++){
    //     cout << ret[i] << endl;
    // }
    int count = S.numDistinct(s, t);
    cout << count << endl;
    return 0;
}
