#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[6]={2,5,9,7,1,45};
    int largest=arr[0];
    for(int i=0;i<6;i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    cout<<largest<<endl;
    return 0;
}