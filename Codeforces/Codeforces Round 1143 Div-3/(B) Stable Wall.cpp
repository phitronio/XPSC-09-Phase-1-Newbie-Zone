#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
      int n,m;
      cin >> n >> m;
      vector<string> a(n);
      for(int i=0; i<n; i++){
         cin >> a[i];
      }

      sort(a.rbegin(), a.rend());

      bool flag=true;
      for(int j=0; j<m; j++){
         for(int i=1; i<n; i++){
            if(a[i-1][j]=='#' && a[i][j]=='.'){
               flag=false;
               break;
            }
         }
         if(flag == false){
            break;
         }
      }

      if(flag) cout << "YES" << endl;
      else cout << "NO" << endl;

   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
