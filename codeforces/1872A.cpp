#include <bits/stdc++.h>
using namespace std;

int t, a, b, c;
double selisih;

int main(){
	cin >> t;
	for(int i=0; i<t; i++){
		cin >> a >> b >> c;
		selisih = abs(a - b);
		cout << ceil(ceil(selisih/2)/c) << endl;
	}
}
