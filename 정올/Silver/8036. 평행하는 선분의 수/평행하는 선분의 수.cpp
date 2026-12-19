#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll N, cnt;
map<ll, ll> x, y;

int main(){
    scanf("%lld",&N);
    for(int i = 0; i < N; i++) {
        ll a, b;
        scanf("%lld %lld",&a,&b);
        cnt += x[a]++;
        cnt += y[b]++;
    }
    printf("%lld", cnt);
}
