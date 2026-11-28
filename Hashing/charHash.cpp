#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;

    //pre compute
    int hash[26]={0};//for lowercase/uppercase the value is 26
    for(int i=0;i<s.size();i++){
        hash[s[i]-'a']++; //(-'a'/'A') is needed for it to compute the ascii value of a lowercase/uppercase letter if not used it will give garbage values
    } 
    int q;
    cin>>q;
    while(q--){
        char c;
        cin>>c;
        //fetch
        cout<<hash[c-'a']<<endl;
    }
return 0;
}