#include<iostream>
using namespace std;

int main() {
   long long x,y;
   if(cin >> x >> y) {
       long long afterdis = x - (x/10);
       long long finalprice = max(0LL, afterdis - y);
       cout << finalprice << endl;
   }
    return 0;
}

