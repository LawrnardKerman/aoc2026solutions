#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[1000]={};
    int in=0;
    while(in!=-1){
		cin>>in;
        if(in!=-1){
        	a[in]++;
        }
    }
	int count=0;
	int out=1;
	while(count<3){
    int min=1000;
    	for(int i=0; i<size(a); i++){
			if(a[i]<min&&a[i]!=0){
				min=a[i];
			}
    	}
		for(int i=0; i<size(a); i++){
			if(a[i]==min){
				out*=i;
				cout<<i<<endl;
				a[i]=1000;
				count++;
				if(count==3){
					break;
				}
			}
		}
	}
    cout<<out;
}