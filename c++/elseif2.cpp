#include <iostream>
using namespace std;
int main()
{
    int choice;
    cout<<"Enter:"<<endl<<"1 for coffee"<<endl<<"2 for tea"<<endl;
    cin>>choice;
    if (choice==1)
    {cout<<"your coffee is on its way";
    }
    else if (choice==2)
    {cout<<"your tea is on its way";
    }
    else 
    cout<<"sorry, your option is invalid";
    return 0;
}