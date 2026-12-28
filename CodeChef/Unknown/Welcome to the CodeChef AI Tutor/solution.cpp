#include<iostream>
#include<string>
using namespace std;

int main() {
    string s;
    cin >> s;
   
   if(s[0] == 'c' || s[3] == 'f') {
       cout << "Yes" << endl;
   } else {
   cout << "No";
   }
}

