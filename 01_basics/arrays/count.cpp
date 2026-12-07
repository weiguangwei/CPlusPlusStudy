#include <iostream>
#include <String>
using namespace std;
int main(){
    //创建二维数组，3行3列
    //统计考试成绩，让每行的3列相加，统计出总和
    /*      语文    数学    英语
    张三    61      21      33
    李四    75      33      98 
    王五    54      38      47
    */

    int scores[3][3] = {
    {61,21,33},
    {75,33,98},
    {54,38,47}
   };
   string names[3] = {"张三","李四","王五"};
   for (int i=0; i < 3;i++){
    int sum = 0;
    for (int j=0; j < 3;j++){
        // cout << scores[i][j] << " ";
        sum+=scores[i][j];
    }
    cout << endl;
    cout << names[i] << "的总分为：" << sum << endl;
   }
    return 0;
}