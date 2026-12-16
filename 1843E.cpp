#include <iostream>
#include <vector>
using namespace std;
bool f(int n,int m,const vector<pair<int,int>> &segments,const vector<int> &changes,int mid){
    vector<int> a(n,0);
    for(int i=0;i<mid;i++){
        a[changes[i]]=1;
    }
    vector<int> pSum(n);
    pSum[0]=a[0];
    for(int i=1;i<n;i++){
        pSum[i]=pSum[i-1]+a[i];
    }
    for(int i=0;i<m;i++){
        int l=segments[i].first;
        int r=segments[i].second;
        int segSum=l>0 ? (pSum[r]-pSum[l-1]):pSum[r];
        int segLen=r-l+1;
        if(segSum>(segLen/2)){
            return true;
        } 
    }
    return false;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<pair<int,int>> segments(m);
        for(int i=0;i<m;i++){
            cin>>segments[i].first>>segments[i].second;
            segments[i].first--;
            segments[i].second--;
        }
        int q;
        cin>>q;
        vector<int> changes(q);
        for(int i=0;i<q;i++){
            cin>>changes[i];
            changes[i]--;
        }
        int low=1;
        int high=q;
        int ans=-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(f(n,m,segments,changes,mid)){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        cout<<ans<<'\n';
    }
}