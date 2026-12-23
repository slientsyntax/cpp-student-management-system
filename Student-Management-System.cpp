#include <iostream>
using namespace std ;

class Student {
    private : 
    int id ;
    string name ;
    float marks ;
    int age ;


    public :
   void  displayDetails(){
    cout << "Student ID :- " << id << endl ;
    cout << "Student Name :- " << name << endl ;
    cout << "Student Marks :- " << marks << endl ;
    cout << "Student Age :- " << age << endl ;

   }

   Student (int studentId , string studentName , float studentMarks , int studentAge) :
   id (studentId) , name (studentName) , marks (studentMarks) , age (studentAge){

   } 
};


int main (){
    Student s1 (101 , "Sardar Abdullah" , 88.5 , 21 ) ;

    s1.displayDetails();


    return 0 ; 
}

