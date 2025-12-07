#include<bits/stdc++.h>
using namespace std;

int a, b;

int main(){

	cin>>a;
	for(int i=1; i<=a; i++){
		for(int j=0; j<i; j++){
			cout<<b%10;
			b++;
		}
		cout<<endl;
	}
}
