// Practical 28: Store student info in binary file
#include<iostream>
#include<fstream>
using namespace std;
struct Student{ int roll,year; char name[50],cls[10]; float marks; };
int main(){
    ofstream file("students.dat",ios::binary);
    Student s;
    for(int i=0;i<10;i++){
        cout<<"Roll: ";cin>>s.roll;
        cout<<"Name: ";cin>>s.name;
        cout<<"Class: ";cin>>s.cls;
        cout<<"Year: ";cin>>s.year;
        cout<<"Marks: ";cin>>s.marks;
        file.write((char*)&s,sizeof(s));
    }
    file.close();
    cout<<"Saved 10 students."<<endl;
    return 0;
}
