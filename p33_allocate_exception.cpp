// Practical 33: Allocate memory with exception handling
#include<iostream>
#include<new>
using namespace std;
template<typename T>
T* allocate(){
    T* ptr=nullptr;
    try{ ptr=new T; cout<<"Memory allocated at: "<<ptr<<endl; }
    catch(bad_alloc& e){ cout<<"Allocation failed: "<<e.what()<<endl; }
    return ptr;
}
int main(){
    int* p=allocate<int>(); if(p){ *p=42; cout<<"Value: "<<*p<<endl; delete p; }
    double* d=allocate<double>(); if(d){ *d=3.14; cout<<"Value: "<<*d<<endl; delete d; }
    return 0;
}
