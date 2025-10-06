#include<iostream>
using namespace std;
#include<conio.h>
class rt{
    public:
    int fun(int n);
};
inline int rt::fun(int n)
{
    return n+100;
}
int main()
{
    rt a;
    cout << "value of n==" << a.fun(20)<<endl;
    getch();
    return 0;
}