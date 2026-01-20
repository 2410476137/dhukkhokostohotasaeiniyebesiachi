#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,k,n,i,j;
    cin>>t;
    while(t--){
        cin>>n>>k;
        int ar[n],an[n],s=0;
        for(i=0;i<n;i++){
            cin>>ar[i];
            an[i]=ar[i];
           
        }
       
        sort(ar,ar+n);
        for(i=0;i<n;i++){
           if(ar[i]==an[i])
            s++;
        }  
       
        if(s==n)
        cout<<"YES"<<endl;

       else   if(k==1 && ar[0]!=ar[n-1] )
        cout<<"NO"<<endl;
        else 
        cout<<"YES"<<endl;

    }
}