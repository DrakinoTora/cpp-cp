#include <bits/stdc++.h>
using namespace std;

int n, m, b;
char c;

int main(){
	cin>>n>>m;
	for(int i=1; i<=n*m; i++){
		cin>>c;
		if(c=='C'){
			b=1;
		}
		if(c=='M'){
			b=1;
		}
		if(c=='Y'){
			b=1;
		}
	}
	if(b==1){
		cout<<"#Color"<<endl;
	}
	else{
		cout<<"#Black&White"<<endl;
	}
}
