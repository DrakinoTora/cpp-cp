#include <bits/stdc++.h>
using namespace std;

int t, x, a, b, c, i;

void pintu(int n){
	if(n == 1){
		i++;
		pintu(a);
	}
	if(n == 2){
		i++;
		pintu(b);
	}
	if(n == 3){
		i++;
		pintu(c);
	}
}

int main(){
	cin >> t;
	for(int j=0; j<t; j++){
		cin >> x;
		cin >> a >> b >> c;
		i = 0;
		pintu(x);
		if(i == 3){
			cout << "YES" << endl;
		}
		else{
			cout << "NO" << endl;
		}
	}
}
