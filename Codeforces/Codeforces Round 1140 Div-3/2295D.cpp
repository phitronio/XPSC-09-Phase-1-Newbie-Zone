#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
      int n;
      cin >> n;
      string s;
      cin >> s;
      
      ll ans = 0;
      for(int i=0; i<n; i++){
         int j=i;
         string cur_blk = "";
         if(s[i]=='L' || s[i]=='R'){
            while(j<n && (s[j]=='L' || s[j]=='R')){
               cur_blk += s[j];
               j++;
            }
         }
         else{
            while(j<n && (s[j]=='U' || s[j]=='D')){
               cur_blk += s[j];
               j++;
            }
         }

         // cout << cur_blk << endl;

         int cnt=1;
         for(int k=1; k<cur_blk.size(); k++){
            if(cur_blk[k-1] != cur_blk[k]){
               ans += cnt;
            }
            cnt++;
         }

         i = j-1;
      }

      cout << ans << endl;


   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */