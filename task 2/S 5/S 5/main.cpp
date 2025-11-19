#include <iostream>

using namespace std;

int main()
{
    int age;
    char hasid;

    cin>>age>>hasid;

    if( age < 13)
    {
        cout<<"Child price 100";
    }
    else
    {
        if( hasid == 'Y' || hasid == 'y')

            cout<<"Student price 200";

        else

            cout<<"Adult price 300";
    }
    return 0;
}
