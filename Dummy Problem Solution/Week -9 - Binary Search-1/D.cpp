#include<bits/stdc++.h>
using namespace std;
const int N=4e5+5;
int n,m,b[N],L[N],R[N],s=1,v[N],mn[N<<2],mx[N<<2];set<int>t[N<<2];
struct d {int l,r,x,id;bool operator<(const d &u) const {return x<u.x;}}a[N];
void up(int u) {
  mn[u]=min(mn[u<<1],mn[u<<1|1]),mx[u]=max(mx[u<<1],mx[u<<1|1]);
  if(t[u].size()) {int x=*t[u].rbegin();v[x]?mn[u]=max(mn[u],x):mx[u]=max(mx[u],x);}
  if(mn[u]>mx[u]) mx[u]=0;
}
void h(int u,int x) {if(x>0) t[u].insert(x);if(x<0) t[u].erase(-x);}
void f(int u,int l,int r,int L,int R,int x) {
  if(L<=l&&r<=R) return h(u,x),up(u),void();
  int mid=(l+r)>>1;
  if(L<=mid) f(u<<1,l,mid,L,R,x);
  if(R>mid) f(u<<1|1,mid+1,r,L,R,x);
  up(u);
}
int main() {
  cin>>n;
  for(int i=1;i<=n;++i) {int l,r,x,y;cin>>l>>x>>r>>y,a[i]={l,r,x,i},a[i+n]={l,r,y,-i},b[++m]=l,b[++m]=r;}
  sort(b+1,b+1+2*n);m=unique(b+1,b+1+m)-b-1;
  for(int i=1;i<=2*n;++i) L[i]=a[i].l=lower_bound(b+1,b+1+m,a[i].l)-b,R[i]=a[i].r=lower_bound(b+1,b+1+m,a[i].r)-b;
  sort(a+1,a+1+2*n);
  for(int i=1,j;i<=2*n;i=j) {
    for(j=i;j<=2*n&&a[j].x==a[i].x;++j) f(1,1,m,a[j].l,a[j].r-1,a[j].id);
    while(mx[1]) v[mx[1]]=1,f(1,1,m,L[mx[1]],R[mx[1]]-1,0),++s;
  }
  cout<<s;
  return 0;
}
