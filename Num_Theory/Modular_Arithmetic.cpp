#include<iostream>

using namespace std;
int main()
{
    cout<<"Value of A & M:";
    long long a,m;
    cin>>a>>m;
    
    long long reminder=a%m;
    if (reminder<0)
    {
        reminder+=m;
    }
    
    cout<<"A mod M:"<<reminder<<endl;
    return 0;
}