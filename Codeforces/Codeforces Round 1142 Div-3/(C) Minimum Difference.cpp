#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
      int n,s;
      cin >> n >> s;

      // impossible case : 
      int mnsum = n*(n+1)/2;
      if(mnsum > s){
         cout << -1 << endl;
         continue;
      }

      vector<int> ans(n);
      // int val=1;
      // for(int i=0; i<n; i++){
      //    ans[i] = val;
      //    val++;
      // }

      // Shortcut : 
      iota(ans.begin(), ans.end(), 1);

      int xtra = s- (n*(n+1)/2);
      int equal = xtra/n;
      int rem = xtra%n;


      for(int i=0; i<n; i++){
         ans[i] += equal;
      }
      for(int i=n-1; i>=0 && rem>0; i--){
         ans[i]++;
         rem--;
      }


      for(int i=0; i<n; i++){
         cout << ans[i] << " ";
      }
      cout << endl;

   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
