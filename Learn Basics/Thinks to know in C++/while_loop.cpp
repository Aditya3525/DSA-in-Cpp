#include<iostream>
using namespace std;
int main(){
int num;
cout<<"Enter the number to find out it's length: ";
cin>>num;
int counter = 0;
int temp=num;
while(temp!=0){
    temp=temp/10;
    counter++;
}
cout<<"The length of the number is: "<<counter<<endl;
return 0;
}