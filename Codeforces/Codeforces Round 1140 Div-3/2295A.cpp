#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
      int n;
      cin >> n;
      vector<int> a(n);
      for(int i=0; i<n; i++) cin >> a[i];

      int ans = INT_MAX;
      for(int i=0; i<n; i++){
         int rem = a[i]%3;
         if(rem==0 || rem==1){ // White
            ans = min(ans, a[i]);
         }
      }

      if(ans==INT_MAX) ans=-1;

      cout << ans << endl;


   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */