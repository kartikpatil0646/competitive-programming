#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define pb push_back
#define ll long long
#define vi vector<int>
#define vll vector<long long>

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" = "<< x << endl;
#else
#define debug(x)
#endif

//macro-obervations
/*   */






//questions left unanswered
/*   */






//case-wise observations
/**/




void f() {
    ll  n, m, r, c;
    cin>>n>>m>>r>>c;

    ll b = (r*c-1) + ((r-1)*(m-c)) + ((c-1)*(n-r));
    ll  M = 998244353;
    ll a = 2%M;
    ll res = 1;

    while (b > 0)
    {
      if (b&1)
      {
        res = (res * a) % M;
      }
      a = (a * a) % M;
        b >>= 1;  
    }
    

    cout << res << "\n";
}

int main() {
    fast_io;

    int t = 1;
    cin >> t;

    while (t--) {
        f();
    }

    return 0;
}