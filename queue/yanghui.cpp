#include "yanghui.h"

//输出N行杨辉三角
void yanghui(int n)
{
    Queue Q;
    Elemtype e;
    Q.Init();
    int k = 1;
    //把第一行塞进去
    Q.En(0);
    Q.En(1);
    Q.En(1);
    //输出前N-1行
    while (k < n)
    {
        //输出格式空格
     //   for (int i = 1; i <= n - k; i++)
      //      cout << "   ";
        Q.En(0);
        //输出前一行计算后二行
        do
        {
            Elemtype t;
            Q.De(t);
            Q.Gethead(e);
            if(e) cout << setw(3) << e;
            Q.En(e + t);
        } while (e != 0);
        cout << endl;
        k++;
    }
    //输出最后一行
  //  Q.De(e);//把头上的0先去掉
    while(!Q.Empty())
    {
        Q.De(e);
        if (e) 
            cout << setw(3) << e;
    }
    return;
}