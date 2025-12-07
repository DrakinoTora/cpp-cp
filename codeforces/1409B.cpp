#include <bits/stdc++.h>
using namespace std;

long long t, a, b, x, y, n, ans1, ans2, ans, as, bs, ns;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b>>x>>y>>n;
		as=a;
		bs=b;
		ns=n;
		if(n<=(a-x)){
			a-=n;
			ans1=a*b;
		}
		else{
			a=x;
			n-=(as-x);
			if(n<=(b-y)){
				b-=n;
				ans1=a*b;
			}
			else{
				b=y;
				ans1=a*b;
			}
		}
		a=as;
		b=bs;
		n=ns;
		if(n<=(b-y)){
			b-=n;
			ans2=a*b;
		}
		else{
			b=y;
			n-=(bs-y);
			if(n<=(a-x)){
				a-=n;
				ans2=a*b;
			}
			else{
				a=x;
				ans2=a*b;
			}
		}
		ans=min(ans1, ans2);
		cout<<ans<<endl;
	}
}
