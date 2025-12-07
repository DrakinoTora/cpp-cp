#include <bits/stdc++.h>
using namespace std;

int a, b, c, d, e, f;

int main(){
	cin>>a;
	e=0;
	f=0;
	for(int i=1; i<=a; i++){
		cin>>b>>c>>d;
		if(b==1){
			e++;
		}
		if(c==1){
			e++;
		}
		if(d==1){
			e++;
		}
		if(e>=2){
			f++;
		}
		e=0;
	}
	cout<<f<<endl;
	
}
