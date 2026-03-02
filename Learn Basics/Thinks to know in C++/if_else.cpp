#include<iostream>
using namespace std;

void Grade (int marks){
    if(marks>=90){
        cout<<"Grade: A";
    }
    else if (marks>=70 && marks<90){
        cout<<"Grade: B";
    }
    else if (marks>=50 && marks<70){
        cout<<"Grade: C";
    }
    else if (marks>=35 && marks<50){
        cout<<"Grade: D";
    }
    else{
        cout<<"Fail";
    }
}

int main(){
    int marks;
    cout<<"Enter your marks: "<<endl;
    cin>>marks;
    Grade(marks);
    return 0;
}