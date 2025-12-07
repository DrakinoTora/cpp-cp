#include <bits/stdc++.h>
using namespace std;

int n, m, a, b;

int main(){
	cin>>n>>m>>a>>b;
	if(m>n){
		if(b<a*n){
			cout<<b<<endl;
		}
		else{
			cout<<n*a<<endl;
		}
	}
	else{
		if(b<a*m){
			if(b>a){
				cout<<(n/m)*b+(n%m)*a<<endl;
			}
			else{
				if(n%m==0){
					cout<<(n/m)*b<<endl;
				}
				else{
					cout<<(n/m)*b+b<<endl;
				}
			}
		}
		else{
			cout<<n*a<<endl;
		}
	}
}
