#include<bits/stdc++.h>
using namespace std;
int main() {
    int n, m, a, b;
    cin>>n>>m>>a>>b;

    c1 = n*a;
    c2 = (n/m)*b + (n%m)*a;
    c3 = ((n/m)+(n%m!=0?1:0))*b;
    int ans = min(c1,min(c2, c3));
    cout<<ans;
}