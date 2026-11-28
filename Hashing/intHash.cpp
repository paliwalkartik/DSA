#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
//compute
int hash[13]={0};//atmax taken as 12 therefore the size of hash is n+1
for(int i=0;i<n;i++){
    hash[arr[i]]+=1;
}


    
    int q;
    cin>>q;
    while(q--){
        int number;
        cin>>number;
        //fetch
        cout<<hash[number]<<endl;
    }
 return 0;   
}