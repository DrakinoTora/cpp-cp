#include <bits/stdc++.h>
using namespace std;

int a, b, s[305]; 

int main(){
	cin>>a;
	for(int i=1; i<=a; i++){
		for(int j=1; j<=3; j++){
			cin>>b;
			s[3*(i-1)+j]=b;
		}
	}
	for(int i=1; i<=3*a; i+=3){
			s[0]=s[0]+s[i];
			if(s[0]!=0){
				cout<<"NO"<<endl;
				return 0;
			}
	}
	for(int i=2; i<=3*a; i+=3){
			s[302]=s[0]+s[i];
			if(s[302]!=0){
				cout<<"NO"<<endl;
				return 0;
			}
	}
	for(int i=3; i<=3*a; i+=3){
			s[303]=s[0]+s[i];
			if(s[303]!=0){
				cout<<"NO"<<endl;
				return 0;
			}
	}
	cout<<"YES"<<endl;
}
