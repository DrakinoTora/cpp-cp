#include <bits/stdc++.h>
using namespace std;

int n, m[123], c[123], a, b;
int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>m[i]>>c[i];
		if(m[i]>c[i]){
			a++;
		}
		if(m[i]<c[i]){
			b++;
		}
	}
	if(a>b){
		cout<<"Mishka"<<endl;
	}
	if(a<b){
		cout<<"Chris"<<endl;
	}
	if(a==b){
		cout<<"Friendship is magic!^^"<<endl;
	}
}
