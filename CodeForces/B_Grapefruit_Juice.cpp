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
    ll n,k,p;
    cin>>n>>k>>p;
    vector<ll> a(n);
    for(ll i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    ll cur=0;
    ll curans=0;
    ll ans=0;
    for(ll i=0;i<n;i++){
        curans+=a[i];
        cur++;
        if(cur==k){
            if(curans>=p){
                ans+=curans;
            }else{
                ans+=p;
            }
            cur=0;
            curans=0;
        }
    }
    if(cur!=0){
                ans+=curans;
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