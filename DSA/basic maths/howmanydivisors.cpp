#include<bits/stdc++.h>
using namespace std;
int main(){
int a,b,c,k=0;
cin>>a>>b>>c;
for(int i=1;i<=c;i++){
    if(c%i==0&&i>=a&&i<=b)k+=1;
}
cout<<k;
}