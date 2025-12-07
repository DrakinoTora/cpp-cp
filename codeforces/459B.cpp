#include <bits/stdc++.h>
using namespace std;

long long n, b, maks, mins, L, R;
map <int, long long> c;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>b;
		if(b>maks){
			maks=b;
		}
		if(i==1){
			mins=b;
		}
		else if(b<mins){
			mins=b;
		}
		c[b]++;
	}
	L=maks-mins;
	if(maks==mins){
		R=(c[maks]*(c[mins]-1))/2;
	}
	else{
		R=c[maks]*c[mins];
	}
	cout<<L<<" "<<R<<endl;
}
