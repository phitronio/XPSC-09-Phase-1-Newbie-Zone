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
      for(auto &i: a) cin >> i;

      vector<int> left(n), right(n);
      int prev = 2e9;
      for(int i=0; i<n; i++){
         left[i] = prev+1;
         prev = a[i];
      }

      int after = 2e9;
      for(int i=n-1; i>=0; i--){
         right[i] = after+1;
         after = a[i];
      }

      int cnt=0;
      bool flg=true;
      for(int i=0; i<n; i++){
         int shunar_kta = min(left[i], right[i]);

         if(shunar_kta < a[i]){
            flg = false;
            break;
         }

         if(shunar_kta > a[i]){ // nije clap kore, nije shunce
            cnt++;            
         }
      }

      if(flg) cout << cnt << endl;
      else cout << -1 << endl;

   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
