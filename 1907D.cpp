#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long l[n],r[n];
        for(int i=0;i<n;i++){
            cin>>l[i]>>r[i];
        }
        long long low=0;
        long long high=1000000000;
        long long ans=high;
        while(low<=high){
            long long mid=(low+high)/2;
            long long L=0,R=0;
            bool possible=true;
            for(int i=0;i<n;i++){
                L=max(L-mid,l[i]);
                R=min(R+mid,r[i]);
                if(L>R){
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
        cout<<ans<<endl;
    }
    return 0;
}