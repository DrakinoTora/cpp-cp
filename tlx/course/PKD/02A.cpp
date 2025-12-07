#include <bits/stdc++.h>
using namespace std;

long long a, b, c, d, e, f, fpb;

int main(){
	cin>>a>>b>>c>>d;
	e=(a*d)+(b*c);
	f=b*d;
	fpb=__gcd(e, f);
	e/=fpb;
	f/=fpb;
	cout<<e<<" "<<f<<endl;
}
