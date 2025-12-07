#include <bits/stdc++.h>
using namespace std;

int a, x;
string b;

int main(){
	cin>>a;
	for(int i=1; i<=a; i++){
		cin>>b;
		if(b[1]=='+'){
			x++;
		}
		if(b[1]=='-'){
			x--;
		}
	}
	cout<<x<<endl;
}
