#include<iostream>
#include <vector>
#include <algorithm>
using namespace std;
void solve() {
    int n;
    cin >> n;
    vector<int> a(n + 1);
    vector<int> votes(n + 1,0);
    
    for(int i =1; i <= n; i++) {
        cin >> a[i];
        votes[a[i]]++;
    }
    int max_votes = *max_element(votes.begin() + 1,votes.end());
    int max_count = 0;
    for(int i =1; i <= n;i++) {
        if(votes[i] == max_votes) {
            max_count++;
        }
    }
    int gen = 0;
    if(max_count == 1) {
        gen = 1;
    }
    else if(max_count == 2) {
        for(int i = 1; i <= n;i++) {
            if(votes[i] == max_votes && votes[a[i]] == max_votes) {
                gen++;
            }
        }
    }
    cout << gen << "\n";
}
int main() {
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);
   int t;
   cin >> t;
   while(t--) {
       solve();
   }
   return 0;
    
}

