#include<bits/stdc++.h>
using namespace std;
int secondLargest(vector<int>& a,int n){
    int largest=a[0];
    int slargest=INT_MIN;
    for(int i=1;i<n;i++){
        if(a[i]>largest){
            slargest=largest;
            largest=a[i];
        }else if(a[i]<largest && a[i]>slargest){
            slargest=a[i];
        }
    }
    // If all elements were identical , s largest never update;
    return(slargest==INT_MIN)?-1:slargest;
}
int main(){
int n;
cin>>n;
vector<int>a(n);
for(int i=0;i<n;i++){
cin>>a[i];
}
cout<<secondLargest(a,n)<<endl;
return 0;
}