1#include <iostream>
#include <string>
#include <Windows.h>
#include <conio.h>
#include <fstream>
using namespace std;
char nextmap(char map[2][14], int position);
char display(char map[2][14],int position);
int move(string &p);
int scoreCalculator(char b, int& lives);
int filehandling();
static int op=0;
static int press = 0;
static int noOfMoves=0;
static int backward = 0;
int main() {
	int count = -1;
	string s;
	static int lives = 3;
	int score = 0;
	char map[2][14] = { {'-', '-','%' ,'$', '-','%' , '-', '$', '-', '-','%' , '$', '-','%'}, {'$','%' , '-', '-','%' , '-', '-', '$', '-','%' , '-', '-', '$','%' }
};
	char d = ' ';
	char n = ' ';
	string p = "left";
	char player = 'P';
	int row = 1;
	int check=0;
	filehandling();
	
	cout << "(Press 1)   Play Game" << endl;
	cout << "(Press 2 )   Instructions" << endl;
	cout << "(Press 3) High Score" << endl;
	cout << "(Press 4) to Exit " << endl;
	cin >> count;
	switch (count) {
	case 1:
		system("CLS");
		cout << "Loading the Game ..........." << endl;
		Sleep(3000);
		system("CLS");
		cout << "Please enter your name " << endl;
		cin.ignore();
		getline(cin, s);
		cout << "Welcome to The Game  Mr/Ms. "<<s << endl;
		Sleep(3000);
		system("CLS");
		while (lives!=0)
		{
			Sleep(2000);
			system("CLS");
			n =  nextmap(map, row);
			d=display(map,row);
			
			backward = 0;
			cout << endl;
			press = 0;
			if (p == "right") {
				cout << "           P" << endl;
				cout << "Players score is  = " << score << endl;
			}
			else {
			
				cout << "                                              P" << endl;
				cout << "Players score is  = " << score << endl;
			}
			cout << "Select your move " << endl;
			cout << "Press 1 for up" << endl;
			cout << "Press 2 for down move " << endl;
			cout << "Press 3 for left move " << endl;
			cout << "Press 4 for right move " << endl;
			cout << "Press 5 to continue moving in same direction " << endl;
			cin >> check;
			if (check == 1) {
				cout << "Juming right now skipping upcoming element"<<endl;

			
			}
			else if (check == 2) {

				cout << "Going back by one"<<endl;
				/*backward = 1;*/
				noOfMoves = noOfMoves - 1;
			}
			else if (check == 3) {
			
				if (p == "right") {
				
					cout << "Already in left direction" << endl;
					press = 1;
				}
				else {
				
					cout << "Moving to left direction"<<endl;
					p = "right";
					row = 0;
			
					press = 1;
				}
				
			
			}
			else if (check==4) {
				if (p == "left") {
				
					cout << "Already in right direction" << endl;
					press = 1;
				}
				else {
				
					cout << "moving to right " << endl;
					p = "left";
					row = 1;
					press = 1;
			
				}
			
				
			}
			else {
				noOfMoves++;
				cout << "Continuing in Same direction    ..........." << endl;
			
				cout << "I am gonna eat the things coming in my way " << endl;
				
				if (op == 0) {
					score=score+scoreCalculator(d, lives);

					if (lives == 0) {
					
						cout << "Your lives are ended !!!!!!!!!!!!!!!!!!!   Start another match" << endl;
						cout << "Your score is = " << score;
					}
				
				
				}
				else {
				
					score = score + scoreCalculator(n, lives);
					if (lives == 0) {

						cout << "Your lives are ended !!!!!!!!!!!!!!!!!!!   Start another match" << endl;
						cout << "Your score is = " << score;

					}
				}
				
			}

		
			

		}
	

		break;
	case 2:cout<<" Instructions given below" << endl;
		cout << "You can move up right down left whereever you want " << endl;
		break;
	case 3:
	
		cout<<"Highest score of the game is = "<<filehandling();
		break;
	default:
		cout << "Exiting the game" << endl;
		break;
	}

	if (score > filehandling()) {
	
		ofstream write;
		write.open("Highestscore.txt");
		write << score;
		write.close();
	}



	system("pause");
	/*system("CLS");*/

}

char nextmap(char map[2][14],int position) {
	static int c = 0;
	char g = ' ';
	if (backward == 1 && noOfMoves > 1&&c>1) {
		c--;
		cout << "Entered into condition" << endl;
	}
	if (press == 1){
		c--;
	}

	if (c!=0)
	{

		for (int i = 0, b = 1; i < 1; i++, b++)
		{
			for (int k =9 ; k >=(14-c); k--)
			{
				cout << "|" << "          " << map[i][k] << "                       " << "|" << "          " << map[b][k] << endl;
				if (position == i) {
				
					g = map[i][k];
				}
				else {
				
					g = map[b][k];
				
				}
			}
		}
	}
	
	if (c >= 14 ) {
		c = -1;
	}
	c++;
	
	return g;
	

}
int move(string &p) {
	if (p == "right") {
		return 0;
	}
	else {

		return 1;
	}
}

char display(char map[2][14],int position) {
	
	static int lastIndex = -1;
	if (backward == 1&&noOfMoves>1 && lastIndex>1) {
		lastIndex = lastIndex - 2;
		cout << "Entered into condition" << endl;
	}
	if (press != 1) {
		lastIndex = lastIndex + 1;
	}
	if (lastIndex>14)
	{
		lastIndex = 0;
	}
	char a = ' ';
	op = 1;
	for (int i = 0,b=1; i < 1; i++,b++)
	{
		for (int k = 0; k < 14-lastIndex; k++)
		{
		
			op = 0;
				cout << "|" << "          " << map[i][k] << "                       " << "|" << "          " << map[b][k] << endl;
				if (position == i) {
				  
					a = map[i][k];
				
				}
				else {
				
					a = map[b][k];
				
				}
					
		}

	}


	return a;

}
int scoreCalculator(char b,int &lives) {

	if (b == '-') {
	
		cout << " routine pathway"<<endl;
		return 0;
	
	
	}
	else if (b == '$') {
		cout << " Dollar found its too precious for u !!!!!!!!!!!!!!!!!!!!!!!!!" << endl;
		cout << " Its price is 30Rs " << endl;
		return 30;
	
	}
	else {
		lives = lives - 1;
		cout << "----------------------------------------------------------------------------------------" << endl;
		cout << " You go hit by an obstacle  Your are dead now your remaining lives are given below" << endl;
		cout << "Remaining lives are = " << lives << endl;
		cout << "----------------------------------------------------------------------------------------" << endl;
		return 0;
	
	
	}
	




}

int filehandling() {

	
	int get = 0;
	ifstream read;
	read.open("Highestscore.txt");
	read >> get;
	return get;

	read.close();
}
