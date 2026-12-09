#include<iostream>
#include<vector>
using namespace std;
int find(vector<int>& a ,int n , int nl, int nr , int ql , int qr ){
    if(nr<ql || qr<nl){
        return 1e9;
    }
    if(ql<=nl && nr<=qr){
        return a[n];
    }
    int m = (nl+nr)/2;
    int l = find(a,2*n,nl,m,ql,qr);
    int r = find(a,2*n+1,m+1,nr,ql,qr);
    return min(l,r);
}
int main(){
    int n;
    cin>>n;
    int x = 1;
    while(x<n){
        x = x*2;
    }
    vector<int> s(x+x,(int)1e9);
    for(int i=x;i<x+n;i++){
        cin>>s[i];
    }
    n=x;
    for(int i = x-1;i>0;i--){
        s[i] = min(s[2*i],s[2*i+1]);
    }
    int l,r;
    int q;
    cin>>q;
    while(q--){
    cin>>l>>r;
    cout<<find(s,1,1,n,l,r)<<endl;
    }
}
