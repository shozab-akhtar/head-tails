#include <iostream>
#include <cstdlib>
#include <ctime>
#include <conio.h>
using namespace std;
	int p1choice, p1com_choice, p1runs, p1wickets, p2choice, p2com_choice, p2runs, p2wickets=0;
	struct Team_u {
		float m1;
		int r1, s1;
		float m2;
		int r2, s2;
		float m3;
		int r3, s3;
		float m4;
		int r4, s4;
		float m5;
		int r5, s5;
	};
	void batting(){
		int p1com_choice = rand() % 6+1  ;
		
		cout<<"Batsman's choice is:";
		cin>>p1choice;
		cout<<"\n";
		cout<<"Bowler's choice is:"<<p1com_choice<<"\n";
		if(p1choice==p1com_choice||p1choice>6){
			p1wickets++;
			cout<<"\n";
			cout<<"Score:("<<p1runs<<"-"<<p1wickets<<")\n";
			cout<<"\n";
		}else{
			p1runs=p1runs+p1choice;
			cout<<"\n";
			cout<<"Score:("<<p1runs<<"-"<<p1wickets<<")\n";
			cout<<"\n";
		}
		
	}
	void bowling(){
		int p2com_choice = rand() % 6+1  ;
		
		cout<<"Bowler's choice is:";
		cin>>p2choice;
		
		cout<<"Batsman's choice is:"<<p2com_choice<<"\n";
		if(p2choice==p2com_choice){
			p2wickets++;
			cout<<"\n";
			cout<<"Score:("<<p2runs<<"-"<<p2wickets<<")\n";
			cout<<"\n";
		}else{
			p2runs=p2runs+p2com_choice;
			cout<<"\n";
			cout<<"Score:("<<p2runs<<"-"<<p2wickets<<")\n";
			cout<<"\n";
		}
		
		
	}
	
int main (){
	srand(time(0));
	for(int O1=0;O1<13;O1++){
	batting ();
}
	cout<<"=========================================================================\n";
	cout<<"\n";
for(int O2=0;O2<13;O2++){
	bowling ();

}
	cout<<"AS A BATSMAN:-\n";
	cout<<"Score:("<<p1runs<<"-"<<p1wickets<<")\n";
	cout<<"AS A BOWLER:-\n";
	cout<<"Score:("<<p2runs<<"-"<<p2wickets<<")\n";
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
