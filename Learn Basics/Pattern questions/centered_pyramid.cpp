#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
for (auto i = 0; i < n; i++)
{
    for (auto j = 0; j < n-i; j++)
    {
        cout<<" ";
    }
    for (auto  k = 0; k <((2*i)+1); k++)
    {
        cout<<"*";
    }
    for (auto z = 0; z < n-i; z++)
    {
        cout<<" ";
    }
    cout<<endl;
}

return 0;
}