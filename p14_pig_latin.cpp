// Practical 14: Pig Latin encoder
#include<iostream>
#include<string>
#include<sstream>
using namespace std;
string convertToLatinWord(string word){
    return word.substr(1) + word[0] + "ay";
}
int main(){
    string line, word;
    cout<<"Enter phrase: ";
    getline(cin, line);
    stringstream ss(line);
    while(ss >> word)
        cout<<convertToLatinWord(word)<<" ";
    cout<<endl;
    return 0;
}
