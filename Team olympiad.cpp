#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;

    int t[5000];
    int c1=0, c2=0, c3=0;
    int one[5000], two[5000], three[5000];
    for(int i=0;i<n;i++)
    {
        
        cin>>t[i];
        if(t[i]==1)
        {
            one[c1]=i+1;
            c1++;
        }
        else if(t[i]==2)
        {
            two[c2]=i+1;
            c2++;
        }
        else{
            three[c3]=i+1;
            c3++;
        }
    }

    int w = c1;
    if(c2<w) w = c2;
    if(c3<w) w = c3;

    cout<<w<<endl;
    for(int i=0;i<w;i++)
    {
        cout<<one[i]<<" "<<two[i]<<" "<<three[i]<<endl;
    }
    return 0;
}