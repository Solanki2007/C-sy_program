#include<iostream>
using namespace std;
#include<conio.h>
int tanhit(int x){
    return x;
}
int tanhit (int p, int q){
    return p+q;
}
int tanhit (int w, int e, int r){
     return w+e+r;   
}
int main()
{
 //   tanhit a;
    cout << "fun1:" << tanhit(10)<<endl;
    cout << "fun2:" << tanhit(10,30)<<endl;
    cout << "fun3:" <<tanhit(50,12,5) <<endl;
    getch();
    return 0;
}