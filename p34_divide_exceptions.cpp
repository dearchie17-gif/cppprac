// Practical 34: Exception handling for divide by zero / negative
#include<iostream>
#include<stdexcept>
using namespace std;
class BadOperator : public exception{
    const char* what() const noexcept{ return "Bad operator exception!"; }
};
double divide(double a, double b){
    while(true){
        if(b==0){ cout<<"Error: division by zero. Enter new divisor: "; cin>>b; }
        else if(b<0){ cout<<"Error: division by negative. Enter new divisor: "; cin>>b; }
        else break;
    }
    if(a==0&&b==0) throw BadOperator();
    return a/b;
}
int main(){
    try{
        double a,b; cout<<"Enter dividend and divisor: "; cin>>a>>b;
        cout<<"Result: "<<divide(a,b)<<endl;
    }catch(BadOperator& e){ cout<<"Caught in main: "<<e.what()<<endl; }
    return 0;
}
