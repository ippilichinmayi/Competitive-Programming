/*
███████╗███████╗███╗   ██╗██╗████████╗██╗  ██╗
╚══███╔╝██╔════╝████╗  ██║██║╚══██╔══╝██║  ██║
  ███╔╝ █████╗  ██╔██╗ ██║██║   ██║   ███████║
 ███╔╝  ██╔══╝  ██║╚██╗██║██║   ██║   ██╔══██║
███████╗███████╗██║ ╚████║██║   ██║   ██║  ██║
╚══════╝╚══════╝╚═╝  ╚═══╝╚═╝   ╚═╝   ╚═╝  ╚═╝
*/

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(v) (v).begin(),(v).end()
#define gcd(a,b) __gcd(a, b)
#define lcm(a,b) ((a)/gcd(a,b)*(b))
#define MAX(v) (*max_element(all(v)))
#define MIN(v) (*min_element(all(v)))
const ll MOD=1e9+7;

ll binpow(ll a, ll b, ll mod=MOD) {
    ll res=1;
    a%=mod;
    while(b>0) {
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}

ll modinv(ll a, ll mod=MOD) {
    return binpow(a,mod-2,mod);
}

void zenith() {
    ll n;
    cin>>n;
    vector<ll> x(n);
    vector<ll> y(n);
    for(ll i=0;i<n;i++){
        cin>>x[i];
    }
    for(ll i=0;i<n;i++){
        cin>>y[i];
    }

    vector<vector<ll>> dp(n+1,vector<ll>(2,0));
    for(ll i=n-1;i>=0;i--) {
        dp[i][0] = max(x[i]-y[i]+dp[i+1][0],dp[i+1][1]);
        dp[i][1] = min(y[i]-x[i]+dp[i+1][1],dp[i+1][0]);
    }
    if(dp[0][0]>0){
        cout<<"Sunny"<<endl;
    }else if(dp[0][0]<0){
        cout<<"Aubrey"<<endl;
    }else{
        cout<<"Draw"<<endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;
    while(t--) {
        zenith();
    }
    return 0;
}