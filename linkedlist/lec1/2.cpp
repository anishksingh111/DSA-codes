#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int rno; 
    float marks;


    // Student(string s , int r , float m){
    //     name = s; 
    //     rno = r; 
    //     marks = m;
    // }
    Student(string name , int rno , float marks){
        this->name = name; 
        this->rno = rno; 
        this->marks = marks;
    }
};

void change(Student &s){
    s.name ="Anishk";
}


int main(){
    Student s("Anishk Singh", 29 , 100); 
    Student*ptr = &s; 
    cout<<s.name<<endl;
    // (*ptr).name = "Anishk";
    // ptr->name = "anishkk";
    // cout<<s.name<<endl;

    change(&s);
    cout<<s.name<<endl;


    /*
    Student*s = new Student("Anishkkk", 29 , 100);
    cout<<s->name<<endl;
    change(s);
    cout<<s->name<<endl;
    
    */



  

    return 0;
}