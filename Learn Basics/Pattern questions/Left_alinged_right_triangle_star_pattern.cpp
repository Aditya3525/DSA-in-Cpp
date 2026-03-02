#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
for (auto i = 0; i <= n; i++)
{
    for (auto j = 0; j < i; j++)
    {
        cout<<"*";
    }
    cout<<endl;
}

return 0;
}