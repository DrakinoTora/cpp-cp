#include <bits/stdc++.h>
using namespace std;

int t;
char c;

int main(){
	cin>>t;
	for(int i=0; i<t; i++){
		cin>>c;
		if(c=='c' ||c=='o' ||c=='d' ||c=='e' ||c=='f' ||c=='r' ||c=='s'){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
