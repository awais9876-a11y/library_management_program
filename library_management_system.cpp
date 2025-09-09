#include<iostream>
#include<fstream>
#include<string>
#include<cmath>
using namespace std;

void display_menu();
void read_file(string title[],int book_id[],string author[],int book_copies[],int borw_copies[],int&a);
void calculate(int book_copies[],int borw_copies[],int copies_avail[],int&a);
void status(int copies_avail[],int book_id[],int&a,int status1[]);
void specific_search(int copies_avail[],int book_id[],int a);

void display_menu(){
	cout<<"1.DISPLAY ALL BOOK."<<endl;
	cout<<"2.DISPLAY SPECIFIC BOOK STATUS."<<endl;
	cout<<"3.DISPLAY SPECIFIC BOOK DATA."<<endl;
	
}
void read_file(string title[],int book_id[],string author[],int book_copies[],int borw_copies[],int&a){
	ifstream infile("book.txt",ios::app);
	for(int i=0;i<100;i++){
		if(infile.eof()){
			break;
		}
		infile>>title[i]>>book_id[i]>>author[i]>>book_copies[i]>>borw_copies[i];
		a++;
	}
}
void calculate(int book_copies[],int borw_copies[],int copies_avail[],int&a){
	int i;
	for(i=0;i<a;i++){
		copies_avail[i]=book_copies[i]-borw_copies[i];
	}
}
void status(int copies_avail[],int book_id[],int&a,int status1[]){
	int i;
		for(i=0;i<a;i++){
	if(copies_avail[i]>0){
		status1[i]==1;
	}
	else{
	    status1[i]==0;
	}
}
}
void specific_search(int copies_avail[],int book_id[],int a){
	int id;
	int i;
	cout<<"ENTER THE BOOK ID :";
	cin>>id;
	for(i=0;i<a;i++){
		if(book_id[i]==id){
			if(copies_avail[i]>0){
		        	cout<<"AVAILABLE"<<endl;
                      	}
              
	}
	
}
}
void specific_all(int copies_avail[],string title[],int book_copies[],int book_id[],string author[],int avail_copies[],int status[],int&a){
		int i;
		int id;
	cout<<"ENTER THE BOOK ID :";
	cin>>id;
	for(i=0;i<a;i++){
		if(book_id[i]==id){	
	cout<<" TITLE OF BOOK IS: "<<title[i]<<endl;
cout<<"NO OF COPIES AVAIABLE:  "<<copies_avail[i]<<endl;
cout<<"COPIES BORROWED: "<<book_copies[i]<<endl;
cout<<"BOOK STATUS: ";
  		if(copies_avail[i]>0){
		        	cout<<"AVAILABLE"<<endl;
                      	}
                 else{
	        cout<<"NOT AVAILABLE."<<endl;
                  }
}
else{
	cout<<"ID NOT FOUND!"<<endl;
}
}
}



int main(){
	string title[100]={};
	int book_id[100]={};
	string author[100]={};
	int book_copies[100]={};
	int borw_copies[100]={};
	int copies_avail[100]={};
	int status1[100]={};
	int a=0;
	int choice;


read_file(title,book_id,author,book_copies,borw_copies,a);
calculate(book_copies,borw_copies,copies_avail,a);
status(copies_avail,book_id,a,status1);
do{
	

display_menu();
cout<<"ENTER THE CHOICE: ";
cin>>choice;
switch(choice){
	case 1:
		for(int i=0;i<a;i++){
cout<<" TITLE OF BOOK IS: "<<title[i]<<endl;
cout<<"BOOK ID: "<<book_id[i]<<endl;
cout<<"NO OF COPIES AVAIABLE:  "<<copies_avail[i]<<endl;
cout<<"COPIES BORROWED: "<<book_copies[i]<<endl;
cout<<"BOOK STATUS: ";
if(status1[i]==1){
	cout<<"AVAILABLE"<<endl;
	}

}

break;
case 2:
	specific_search(copies_avail,book_id,a);
	break;
case 3:
	break;
	
}

}while(choice<4);

}