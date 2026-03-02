#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
for (auto i = n; i > 0; i--)
{
    for (auto j = 1; j <= i; j++)
    {
        cout<<"*";
    }
    cout<<endl;
}

return 0;
}