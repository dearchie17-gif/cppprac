// Practical 29: Retrieve and print student info from file
#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;
struct Student{ int roll,year; char name[50],cls[10]; float marks; };
int main(){
    ifstream file("students.dat",ios::binary);
    Student s;
    cout<<left<<setw(10)<<"Roll No."<<setw(20)<<"Name"<<setw(10)<<"Marks"<<endl;
    cout<<string(40,'-')<<endl;
    while(file.read((char*)&s,sizeof(s)))
        cout<<left<<setw(10)<<s.roll<<setw(20)<<s.name<<setw(10)<<s.marks<<endl;
    file.close();
    return 0;
}
