#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define int long long

signed main(){
    int n;
    cin>>n;
    double sum=0;
    vector<pair<int,int>> v(n+1);
    for(int i=1;i<=n;i++){
        cin>>v[i].first;
        v[i].second=i;
    }
    sort(v.begin(),v.end());
    for(int i=1;i<=n;i++){
        cout<<v[i].second<<" ";
        sum+=v[i].first*(n-i);
    }
    cout<<endl;
    double w=sum/n;
    printf("%.2f\n",w);
    return 0;
}