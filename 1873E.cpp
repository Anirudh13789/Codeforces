#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        long long x;
        cin>>n>>x;
        long long a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long low=1;
        long long high=2000000000;
        long long ans=1;
        while(low<=high){
            long long mid=(low+high)/2;
            long long water=0;
            for(int i=0;i<n;i++){
                if(a[i]<mid){
                    water+=mid-a[i];
                }
            }
            if(water<=x){
                ans=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}