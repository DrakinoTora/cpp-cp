#include<bits/stdc++.h>
using namespace std;

int a, b;
string s;

int main(){

	cin>>a;
	for(int i=1; i<=a; i++){
		cin>>b;
		if(b==1){
			s="BUKAN";
		}
		else{
			s="YA";
		}
		for(int i=2; i*i<=b; i++){
			if(b%i==0){
				s="BUKAN";
			}
		}
		cout<<s<<endl;
	}
	
}
