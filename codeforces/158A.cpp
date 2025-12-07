#include <bits/stdc++.h>
using namespace std;

int a, b, c, d, e;

int main(){
	cin>>a>>b;
	d=0;
	for(int i=1; i<=a; i++){
		cin>>c;
		if(i<b&&c!=0){
			d++;
		}
		if(i==b&&c!=0){
			e=c;
			d++;
		}
		if(i>b&&c==e&&c!=0){
			d++;
		}
	}
	cout<<d<<endl;
}
