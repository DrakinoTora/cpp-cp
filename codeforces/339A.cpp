#include <bits/stdc++.h>
using namespace std;

int cl;
char a[105];
string c;

int main(){
	cin>>c;
	cl=c.length();
	for(int i=0; i<cl; i+=2){
		a[i/2]=c[i];
	}
	sort(a, a+(cl+1)/2);
	for(int i=0; i<cl; i++){
		if(i%2==0){
			cout<<a[i/2];
		}
		if(i%2==1){
			cout<<"+";
		}
	}
}
