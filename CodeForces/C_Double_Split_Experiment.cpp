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
    vector<ll> a(n);
    for(ll i=0;i<n;i++){
        cin>>a[i];
    }
    vector<ll> pre(n+1,0);
    for(ll i=1;i<=n;i++){
        pre[i]=pre[i-1]+a[i-1];
    }
    map<ll,ll> mp;
    for(ll i=2;i<n;i++){
        mp[pre[i]]++;
    }
    ll ans=0;
    for(ll i=1;i<n-1;i++){
        ll a=pre[i];
        if(a==-1){
            if(pre[n]==-1){
                ans+=n-i-1;
            }
        }else{
            if((a*(pre[n]+1))%(a+1)==0){
                ans+=mp[(a*(pre[n]+1))/(a+1)];
            }

        }
        mp[pre[i+1]]--;
    }
    cout<<ans<<endl;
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