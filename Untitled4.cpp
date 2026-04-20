#include <iostream>
using namespace std;
int main(){
	//deklarasi variabel
	string nama;
	int n1, n2, n3, n4, n5;
	int hasil;
	cout<<"masukkan nama\t\t :";
	getline(cin,nama);
	cout<<"masukkan basis data\t :";
	cin>>n1;
	cout<<"masukkan aljabar\t :";
	cin>>n2;
	cout<<"masukkan PAI\t :";
	cin>>n3;
	cout<<"masukkan struktur data\t :";
	cin>>n4;
	cout<<"masukkan pemrograman\t :";
	cin>>n5;
	hasil = (n1 + n2 + n3 + n4 + n5) /5;
	cout<<"\n---------------------------"<<endl;
	cout<<"nama : "<<nama<<endl;
	cout<<"nilai rata - rata :"<<hasil<<endl;
	if(hasil>=86){
		cout<<"a";
	}else if(hasil>=80){
		cout<<"b";
	}else if(hasil>=70){
		cout<<"c";
	}else if(hasil>=60){
		cout<<"d";
	}else {
		cout<<"e";
	}
	
}
