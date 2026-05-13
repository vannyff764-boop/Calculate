#include <iostream>
using namespace std;
void showMenu();
void addNumber(){
	int num1,num2,sum;
	cout<<"Enter the first number:";
	cin>>num1;
	cout<<"Enter the second number:";
	cin>>num2;
	sum=num1+num2;
	cout<<"The sum is:"<<sum<<endl;
}
void number(){
	int num3,num4,difference;
	cout<<"Enter the first number:";
	cin>>num3;
	cout<<"Enter the second number:";
	cin>>num4;
	difference=num3-num4;
	cout<<"The difference is:"<<difference<<endl;
}
void multiplyNumber(){
	int num5,num6,product;
	cout<<"Enter the first number:";
	cin>>num5;
	cout<<"Enter the second number:";
	cin>>num6;
	product=num5*num6;
	cout<<"The product is:"<<product<<endl;
}
void devediNumber(){
	int num7,num8;
	cout<<"Enter the first number:";
	cin>>num7;
	cout<<"Enter the second number:";
	cin>>num8;
	if(num8==0){
		cout<<"Error:Division by zero is not allowed."<<endl;
	}
	else
	{
		float quotient=static_cast<float>(num7)/num8;
		cout<<"The quotient is"<<quotient<<endl;
	}
}
int main(){
	int choice;
	do{
		showMenu();
		cout<<"Choose the option:";
		cin>>choice;
		if(choice==1){
		addNumber();
		}
		else if(choice==2){
		number();
		}
		else if(choice==3){
		multiplyNumber();
		}
		else if(choice==4){
		devediNumber();
		}
		else
		{
			cout<<"Try again.\n";
		}
	}
	while (choice!=5);
		return 0;
}
void showMenu()
{
	cout<<"\n=====CALCULATE MENU=====\n";
	cout<<"1.Calculate of sum.\n";
	cout<<"2.Calculate of difference.\n";
	cout<<"3.Calculate of product.\n";
	cout<<"4.Calculate of quotient.\n";
	cout<<"5.Exit\n";
}

