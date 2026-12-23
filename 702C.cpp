#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    long long a[n],b[m];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    long long low=0;
    long long high=2000000000;
    long long ans=high;
    while(low<=high){
        long long mid=(high+low)/2;
        int j=0;
        bool possible=true;
        for(int i=0;i<n;i++){
            while(j<m and b[j]<a[i]-mid){
                j++;
            }
            if(j==m or b[j]>a[i]+mid){
                possible=false;
                break;
            }
        }
        if(possible){
            ans=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    cout<<ans;
    return 0;
    
}