#include <bits/stdc++.h>
using namespace std;

int n, a, b;

int main(){
	cin>>n;
	a=n/10;
	b=(n/100)*10+n%10;
	if(n>=0){
		cout<<n<<endl;
	}
	else if(a>b){
		cout<<a<<endl;
	}
	else{
		cout<<b<<endl;
	}
}
