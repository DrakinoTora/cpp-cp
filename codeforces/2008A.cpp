#include <bits/stdc++.h>
using namespace std;

int t, a, b;

int main(){
	cin >> t;
	for(int i=0; i<t; i++){
		cin >> a >> b;
		if(b == 0){
			if(a%2 == 0){
				cout << "YES" << endl;
			}
			else{
				cout << "NO" << endl;
			}
			continue;
		}
		if(a == 0){
			if(b%2 == 0){
				cout << "YES" << endl;
			}
			else{
				cout << "NO" << endl;
			}
			continue;
		}
		if(a%2 == 1){
			cout << "NO" << endl;
		}
		else{
			cout << "YES" << endl;
		}
	}
}
