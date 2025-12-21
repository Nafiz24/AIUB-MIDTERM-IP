#include<iostream>
using namespace std ;
struct Student{
    int id ;
    float cgpa ; 

};
int main(){
    Student s ; 
    cin>>s.id>>s.cgpa ; 
    cout<<"ID: "<<s.id<<endl ; 
    cout<<"CGPA: "<<s.cgpa<<endl ; 
    return 0 ; 
}