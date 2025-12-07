#include <bits/stdc++.h>
using namespace std;

int n, d, a;

int main(){
	cin>>n;
	a=1;
	for(int i=1; i<=n; i++){
		cin>>d;
		a=(a*d)/__gcd(d, a);
	}
	cout<<a<<endl;
}
