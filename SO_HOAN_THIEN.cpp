#include <bits/stdc++.h>
using namespace std;
const int MAX=100005;
vector<int> tonguoc(MAX+5);
//---------------------------------
void sang_so_hoan_hao(){
  for(int i=1;i <= MAX/2;++i){
    for(int j=2*i;j <= MAX;j+=i){
      tonguoc[j]+=i;
    }
  }
}
//----------------------------------
int tong_uoc(int n){
  int sum=0;
  for(int i=1;i*i <= n;++i){
    if(n%i==0){
      sum+=i;
      int j=n/i;
      if(i != j){
        sum+=j;
      }
    }
  }
  return sum-n;
}
bool sohoanthien(int n){
  int tong=tong_uoc(n);
  return tong==n;
}
int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n;
  cin >> n;
  sang_so_hoan_hao();
  bool flag=false;
  for(int i=1;i <= n;++i){
    if(tonguoc[i]==i){
      flag=true;
      cout << i << " ";
    }
  }
  // for(int i=1;i <= n;++i){
  //   if(sohoanthien(i)){
  //     flag=true;
  //     cout << i << " ";
  //   }
  // }
  if(!flag){
    cout << -1;
  }
  return 0;
}
