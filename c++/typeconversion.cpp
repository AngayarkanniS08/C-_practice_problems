#include<iostream>
using namespace std;
int main()
{
      bool b = 35; // 0 is false and 1 is true
    cout << " The Value of Boolean Variable b is " << boolalpha <<b <<endl;
    int i = b;
    cout << " The Value of Integer Variable i is " <<i <<endl;
    i = 3.14;
    cout << " The Value of Integer Variable i after assigning decimal value to it is " <<i <<endl;
    double pi = i;
    cout << " The Value of Double Variable pi is " << fixed << setprecision(1) << pi << endl;
    unsigned char c = -1;
    cout << " The Value of Unsigned Char Variable c is " <<c <<endl;
    return 0;
}
