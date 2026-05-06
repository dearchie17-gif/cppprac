// Practical 25: Person -> Teacher/Student with runtime polymorphism
#include<iostream>
using namespace std;
class Person{
protected:
    string name; int age;
public:
    void input(){ cout<<"Name: ";cin>>name; cout<<"Age: ";cin>>age; }
    virtual void display(){ cout<<"Name:"<<name<<" Age:"<<age<<endl; }
    virtual ~Person(){}
};
class Teacher: public Person{
    string subject; double salary;
public:
    void input(){ Person::input(); cout<<"Subject: ";cin>>subject; cout<<"Salary: ";cin>>salary; }
    void display(){ Person::display(); cout<<"Subject:"<<subject<<" Salary:"<<salary<<endl; }
};
class Student: public Person{
    int roll; double marks;
public:
    void input(){ Person::input(); cout<<"Roll: ";cin>>roll; cout<<"Marks: ";cin>>marks; }
    void display(){ Person::display(); cout<<"Roll:"<<roll<<" Marks:"<<marks<<endl; }
};
int main(){
    Person* p[5]; int n=0,ch;
    do{
        cout<<"1.Add Teacher 2.Add Student 3.Display All 4.Quit: "; cin>>ch;
        if(ch==1){ Teacher* t=new Teacher(); t->input(); p[n++]=t; }
        else if(ch==2){ Student* s=new Student(); s->input(); p[n++]=s; }
        else if(ch==3){ for(int i=0;i<n;i++) p[i]->display(); }
    }while(ch!=4);
    for(int i=0;i<n;i++) delete p[i];
    return 0;
}
