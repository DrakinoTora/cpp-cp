#include <bits/stdc++.h>
using namespace std;

int a, b;

int main(){
	for(int i=1; i<=5; i++){
		for(int j=1; j<=5; j++){
			cin>>a;
			if(a==1){
				b=5*(i-1)+j
			}
		}
	}
	if(b==13){
		cout<<0<<endl;
	}
	if(b==8||b==12||b==14||b==18){
		cout<<1<<endl;
	}
	if(b==3||b==7||b==11||b==17||b==23||b==19||b==15||b==9){
		cout<<2<<endl;
	}
	if(b==2||b==6||b==16||b==22||b==24||b==20||b==10||b==4){
		cout<<3<<endl;
	}
	if(b==1||b==5||b==21||b==25){
		cout<<4<<endl;
	}
}
