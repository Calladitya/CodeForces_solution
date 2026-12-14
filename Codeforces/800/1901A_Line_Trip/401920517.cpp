// Codeforces: https://codeforces.com/contest/1901/A
// Problem: Line Trip
// Submission: https://codeforces.com/contest/1901/submission/401920517
// Language: C++20 (GCC 13-64)
// Submitted: 2026-12-12T20:04:10.000Z
// Rating: 800
#include <iostream>
#include <vector>
using namespace std;

int main(){
       int t;
       cin>>t;
       
       while(t--){
              int n,x;
              cin>>n>>x;
              
              vector<int>a(n);
              for(int i=0;i<n;i++){
                     cin>>a[i];
              }
              int ans=a[0];
            for(int i=1;i<n;i++){
                   ans=max(ans,a[i]-a[i-1]);
            }
            ans=max(ans,2*(x-a[n-1]));
            cout<<ans<<endl;
       }
       return 0;
}
