#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t,n;
    cin>>t;
    for(int j=0;j<t;j++){
        cin>>n;
        int k=0,i=1;
        while(n/i>=i){
            if(n%i==0){
                if(n/i==i)k+=1;
                else k+=2;
            }
            i+=1;
        }
        
        cout<<k<<'\n';
    }
}