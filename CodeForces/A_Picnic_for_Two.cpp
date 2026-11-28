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

bool isthere(vector<ll> a,ll x){
    for(int i=0;i<a.size();i++){
        if(a[i]==x){
            return true;
        }
    }
    return false;
}

void zenith() {
    ll l,a,b;
    cin>>l>>a>>b;
    vector<ll> x;
    vector<ll> y;
    ll r=1;
    while(!isthere(x, r*a%l)){
        x.push_back(r*a%l);
        r++;
    }
    r=1;
    while(!isthere(y,r*b%l)){
        y.push_back(r*b%l);
        r++;
    }
    ll ans=0;
    for(ll i=0;i<x.size();i++){
        for(ll j=0;j<y.size();j++){
            if(x[i]==y[j]){
                ans++;
            }
        }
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