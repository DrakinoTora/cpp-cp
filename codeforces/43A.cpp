#include <bits/stdc++.h>
using namespace std;

int n, pa, pb;
string s, a, b;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>s;
		if(i==1){
			a=s;
			pa++;
		}
		else{
			if(a==s){
				pa++;
			}
			else{
				b=s;
				pb++;
			}
		}
	}
	if(pa>pb){
		cout<<a<<endl;
	}
	else{
		cout<<b<<endl;
	}
}
