#include <iostream>

using namespace std;

int main()
{
    int x,y;
    cin>>x>>y;

    if(x > 0 &&y > 0)
    {
        cout<<"Both positve";
    }
    else if(x < 0 && y < 0)
    {
        cout<<"Both negative";

    }
    else
    {
        cout<<"One positve";

    }
    return 0;
}
