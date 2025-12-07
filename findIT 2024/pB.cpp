#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll N;

ll h(ll x);
ll f(ll x);

ll h(ll x){
	if(x==1){
		return 1;
	}
	if(x%2==0){
		return 0;
	}
	ll H=h(x-2)+f(x-1);
	return H%1000000007;
}

ll f(ll x){
	if(x%2==1){
		return 0;
	}
	if(x==2){
		return 3;
	}
	ll F=f(x-2)+2*h(x-1);
	return F%1000000007;
}

int main(){
	cin>>N;
	cout<<f(N)%1000000007<<endl;
}
