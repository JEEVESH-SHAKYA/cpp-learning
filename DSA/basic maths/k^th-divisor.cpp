#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
long long int n,k;
cin>>n>>k;
vector <long long int> a;
for(long long int i=1;i*i<=n;i++){
    if(n%i==0){
        a.push_back(i);
        if(n/i!=i)a.push_back(n/i);
    } 
}
sort(a.begin(),a.end());
if(a.size()>=k)cout<<a[k-1];
else cout<<"-1";
}