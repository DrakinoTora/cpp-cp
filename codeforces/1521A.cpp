#include <bits/stdc++.h>
using namespace std;

long long t, a, b, x[10005], y[10005], z[10005];

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b;
		if(b==1){
			x[i]=-1;
		}
		else{
			if(b==2){
				z[i]=a*4;
			}
			else{
				z[i]=a*b;
			}
			y[i]=z[i]-a;
			x[i]=a;
		}
	}
	for(int i=1; i<=t; i++){
		if(x[i]==-1){
			cout<<"NO"<<endl;
		}
		else{
			cout<<"YES"<<endl<<x[i]<<" "<<y[i]<<" "<<z[i]<<endl;
		}
	}
}
