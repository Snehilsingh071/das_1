#include<iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);cin.tie(0);
    int t, n;
    cin >> t;
    while(t--) {
        cin >> n;
        long long base = 0;
        vector<long long> p,q;
        for(int i =0; i <n;i++) {
            long long a , b;
            cin >> a>> b;
            base += min(a,b);
            if(a>b) p.push_back(a - b);
            else q.push_back(b-a);
        }
        if(p.empty()) {
            cout << base << '\n';
            continue;
        }
        sort(p.rbegin(),p.rend());
        sort(q.rbegin(),q.rend());
        
        int take_p = min((int)p.size(),(int)q.size() + 1);
        int take_q = min((int)q.size(),(int)p.size() + 1);
        
        for(int i =0; i< take_p;i++) base += p[i];
        for(int i = 0; i < take_q;i++) base += q[i];
        
        cout <<base <<'\n';
     }
    
}

