// Practical 30: Copy file removing all whitespace
#include<iostream>
#include<fstream>
#include<cctype>
using namespace std;
int main(){
    ifstream inFile("source.txt");
    ofstream outFile("dest.txt");
    char ch;
    while(inFile.get(ch))
        if(!isspace(ch)) outFile.put(ch);
    inFile.close(); outFile.close();
    cout<<"Done. Whitespace removed."<<endl;
    return 0;
}
