#include <bits/stdc++.h>
using namespace std;

int m, s, b;
string a1, a2;

int main(){
	cin>>m>>s;
	for(int i=1; i<=m; i++){
		a1+='0';
		a2+='0';
	}
	b=s;
	if(m>1&&s==0){
		a1="-1";
		a2="-1";
	}
	else if(s>9*m){
		a1="-1";
		a2="-1";
	}
	else if(m==1&&s==0){
		a1="0";
		a2="0";
	}
	else{
		if(9*(m-1)<s){
			for(int i=m; i>0; i--){
				if(s>=9){
					s-=9;
					a1[i-1]='9';
				}
					else{
					a1[i-1]=s+'0';
					break;
				}
			}
		}
		else{
			a1[0]='1';
			s--;
			for(int i=m; i>0; i--){
				if(s>=9){
					s-=9;
					a1[i-1]='9';
				}
				else{
					a1[i-1]=s+'0';
					break;
				}
			}
		}
		s=b;
		for(int i=1; i<=m; i++){
			if(s>=9){
				s-=9;
				a2[i-1]='9';
			}
			else{
				a2[i-1]=s+'0';
				s=0;
			}
		}
	}
	cout<<a1<<" "<<a2<<endl;
}
