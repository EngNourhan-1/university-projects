

#include <iostream>
using namespace std;

#define RESET   "\033[0m"
#define red     "\033[31m"      
#define green   "\033[32m"      
#define yellow  "\033[33m"      
#define blue    "\033[34m"      
#define magenta "\033[35m"      
#define cyan    "\033[36m"

int main()
{
	for (int i = 1; i <= 5; i++) {
		//هنطبع رقم 1 
		for (int j = 1; j <= 5; j++) {
			if (j == 3 || (i == 2 && j == 1) || i == 5) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		// هنطبع رقم 9
		for (int j = 1;j <= 5;j++) {
			if (i == 1 || i == 3 || i == 5 || j == 5 || (j == 1 && i <= 3)) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		//هنطبع رقم 2
		for (int j = 1;j <= 5;j++) {
			if (i == 1 || i == 3 || i == 5 || (i == 2 && j == 5) || (i == 4 && j == 1)) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		//هنطبع لرقم 5
		for (int j = 1;j <= 5;j++) {
			if (i == 1 || i == 3 || i == 5 || (i == 2 && j == 1) || (i == 4 && j == 5)) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		//هنطبع رقم 0
		for (int j = 1;j <= 5;j++) {
			if (i == 1 || i == 5 || j == 1 || j == 5) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		//هنطبع رقم 0
		for (int j = 1;j <= 5;j++) {
			if (i == 1 || i == 5 || j == 1 || j == 5) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		//هنطبع رقم 5
		for (int j = 1;j <= 5;j++) {
			if (i == 1 || i == 3 || i == 5 || (i == 2 && j == 1) || (i == 4 && j == 5)) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		//هنطبع رقم 6
		for (int j = 1; j <= 5; j++) {
			if (j == 1 || i == 3 || i == 5 || i == 1 || (i == 4 && j == 5)) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		//هنطبع رقم1
		for (int j = 1; j <= 5; j++) {
			if (j == 3 || (i == 2 && j == 1) || i == 5) cout << "*";
			else cout << " ";
		}
		cout << "  ";

		cout << endl;
	}
	cout << RESET << endl;
	
	for (int i = 1; i <= 5; i++) {
		cout << blue;
		//هنطبع n
		for (int j = 1; j <= 5; j++) {
			if (j == 1 || j == 5 || i == j) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		cout << blue;
		//هنطبع o
		for (int j = 1; j <= 5; j++) {
			if (((i == 1 || i == 5)&&(j > 1 && j < 5)) || ((j == 1 || j == 5) && (i > 1 && i < 5))) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		cout << blue;
		//هنطبعu
		for (int j = 1; j <= 5; j++) {
			if (((j == 1 || j == 5) &&( i < 5)|| (i == 5 && j > 1 && j < 5))) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		cout << blue;
		//هنطبع r
		for (int j = 1; j <= 5; j++) {
			if (j == 1 || (i == 1 ||i==3) && j < 5 ||(j == 5 && i==2)||(j==5&&i==5)||(i==4&&j==4))  cout << "*";
			else cout << " ";
		}
		cout << "  ";
		cout << blue;
		//هنطبع h
		for (int j = 1; j <= 5; j++) {
			if (j == 1 || j == 5 || i == 3) cout << "*";
			else cout << " ";
		}
		cout << "  ";
		cout << blue;
		//هنطبعa
		for (int j = 1; j <= 5; j++) {
			if (((j == 1 || j == 5) && i > 1) || i == 3 ||(i==1&&j>1&&j<5) )cout << "*";
			else cout << " ";
		}
		cout << "  ";
		cout << blue;
		//هنطبع n
		for (int j = 1; j <= 5; j++) {
			if (j == 1 || j == 5 || i == j) cout << "*";
			else cout << " ";
		}
		cout << endl;
	}

	return 0;
}

