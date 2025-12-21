#include<iostream>
using namespace std ;
struct Student{
    int id ;
    float cgpa ; 

};
int main(){
    Student s ; 
    Student *p = &s ; 
    cin>>p->id >> p->cgpa ; 

    cout<<"ID: "<<p->id<<endl ;
    cout<<"CGPA: "<<p->cgpa<<endl ;
    return 0 ; 
}