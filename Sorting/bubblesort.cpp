#include<bits/stdc++.h>
using namespace std;
void bubble_sort(int arr[],int n){
    int didswap=0;
    for(int i=n-1;i>=0;i--){
        for(int j=0;j<=i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
                didswap=1;
            }
        }
        if(didswap==0){
            break;
        }
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    bubble_sort(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

/*TC for this is O(N^2) for the average and the worst case 
but if the array given is already sorted then we ony run the loop one time and if no swap happens for the
first time which means that the array was sorted and we break from the loop 
in this case the TC will be O(N);
*/