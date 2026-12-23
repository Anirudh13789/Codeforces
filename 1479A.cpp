#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int n;
int askquery(int idx){
    if(idx<1 || idx>n){
        return INT_MAX;
    }
    cout<<"? "<<idx<<endl;
    int response;
    cin>>response;
    return response;
}
int main(){
    cin>>n;
    int low=1;
    int high=n;
    while(low<=high){
        int mid=(low+high)/2;
        int x=askquery(mid);
        int y=askquery(mid-1);
        int z=askquery(mid+1);
        if(x<y and x<z){
            cout<<"! "<<mid<<endl;
            return 0;
        }
        else if(x>y){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
}