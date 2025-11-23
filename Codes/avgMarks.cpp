#include <iostream>
using namespace std ; 
int main(){

    int m1 , m2 , m3 , m4 ; 
    int numofstd = 4 ; 
    double totalGrade = 0.0 ; 
    for(int i = 0 ; i < numofstd ; i++){
        double grade;
        cout<<"Enter grade of Students: "<<i<<endl;
        cin>>grade ; 
        totalGrade += grade ; 

    }
    double avg = totalGrade / numofstd ; 
    cout<<avg<<endl ; 

    return 0 ; 
}