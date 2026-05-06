// Practical 12: Pay-slip of salaried employee
#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    string name; int id;
    double basic;
    cout<<"Name: "; cin>>name;
    cout<<"Employee ID: "; cin>>id;
    cout<<"Basic Salary: "; cin>>basic;
    double hra=0.20*basic, da=0.50*basic, pf=0.12*basic;
    double gross=basic+hra+da, net=gross-pf;
    cout<<fixed<<setprecision(2);
    cout<<"\n===== PAY SLIP =====\n";
    cout<<"Name: "<<name<<"  ID: "<<id<<"\n";
    cout<<"Basic:  "<<basic<<"\nHRA:    "<<hra<<"\nDA:     "<<da;
    cout<<"\nGross:  "<<gross<<"\nPF(-):  "<<pf<<"\nNet Pay:"<<net<<endl;
    return 0;
}
