#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
      int n;
      cin >> n;
      vector<pair<int,int>> vp;
      for(int i=1; i<=n; i++){
         int p;
         cin >> p;

         vp.push_back({p,i});
      }

      sort(vp.rbegin(), vp.rend());

      int cur_pos=1;
      ll cost = 0;
      for(int i=0; i<n; i++){
         int des = vp[i].second;
         
         cost += abs(cur_pos-des);
         cur_pos = des;
      }


      cout << cost << endl;

   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */