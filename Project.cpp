// Stone - Paper-Scissor - Project
#include <iostream>
#include <cstdlib>
using namespace std;

enum enChoise{Stone=1,Paper=2,Scissor=3 };
enum enWhoWinner {Player_1 = 1,Computer=2,NoWinner=3};

enChoise YourChoises(int Num)
{
	return (enChoise)Num;
}
int RandomNumber(int From, int To)
{
	int Random = rand() % (To - From + 1) + From;
	return Random;
}

int ReadPositivenumber(string Messege)
{
	int Number;
	
	do {
		
		cout << Messege;
		cin >> Number;
		
	} while (Number < 1 || Number>10);
	
	return Number;
}
int HowManyRounds()
{
	int Rounds;
	do {
		cout << "How Many Rounds 1 to 10  " << endl;
		cin >> Rounds;
	} while (Rounds < 1 || Rounds>10);
	return Rounds;
}
enWhoWinner WhoWin(enChoise Player1Choise, enChoise Player2Choise)
{
	if (Player1Choise == Player2Choise)
		return enWhoWinner::NoWinner;
	else if (Player1Choise == enChoise::Stone)
	{
		if (Player2Choise == enChoise::Paper)
			return enWhoWinner::Computer;
		else if (Player2Choise == enChoise::Scissor)
			return enWhoWinner::Player_1;
	}
	else if (Player1Choise == enChoise::Scissor)
	{
		if (Player2Choise == enChoise::Paper)
			return enWhoWinner::Player_1;
		else if (Player2Choise == enChoise::Stone)
			return enWhoWinner::Computer;
	}
	else if (Player1Choise == enChoise::Paper)
	{
		if (Player2Choise == enChoise::Scissor)
			return enWhoWinner::Computer;
		else if (Player2Choise == enChoise::Stone)
			return enWhoWinner::Player_1;
	}
	return enWhoWinner::NoWinner;
}
string NameOfWinner(enWhoWinner WhoWin)
{
	switch (WhoWin)
	{
	case enWhoWinner::Player_1:
		return "Player_1";
	case enWhoWinner::Computer:
		return "Computer";
	case enWhoWinner::NoWinner:
		return "NoWinner";
	}
		
}

void ScreenColor(enWhoWinner WhoWinner)
{
	switch(WhoWinner)
	{ 
	    case enWhoWinner::Computer:
			 system("color 4F");
			 cout << "\a";
			break;
		case enWhoWinner::Player_1:
			system("color 2F");
			break;
		case enWhoWinner::NoWinner:
			 system("color 6F");
			break;

	}

}
void CounterWinner(int& Player1WinTimes,int& ComputerWinTimes,int& DrawTimes , int Player1Choice,int Player2Choise)
{
	switch(WhoWin(YourChoises(Player1Choice),YourChoises(Player2Choise)))
	{ 
	case enWhoWinner::Computer:

		ComputerWinTimes++;
		break;

	case enWhoWinner::NoWinner:
		DrawTimes++;
		break;

	case enWhoWinner::Player_1:
		Player1WinTimes++;
		break;

	}
		
			
}
void WhatHappenedInThisRound(int Player1Choise, int Player2Choise,int NumOfRound)
{
	cout << "____________________Round [ " << NumOfRound << " ] ____________________\n\n";
	switch (Player1Choise)
	{
	case enChoise::Paper:
		cout << "Player 1 Choise: Paper " << endl;
		break;
	case enChoise::Stone:
		cout << "Player 1 Choise: Stone " << endl;
		break;
	case enChoise::Scissor:
		cout << "Player 1 Choise: Scissor " << endl;
		break;
	}

	switch (Player2Choise)
	{
	case enChoise::Paper:
		cout << "Computer  Choise: Paper " << endl;
		break;
	case enChoise::Stone:
		cout << "Computer Choise : Stone " << endl;
		break;
	case enChoise::Scissor:
		cout << "Computer Choise : Scissor " << endl;
		break;
	}
	
	cout << "Round Winner    :[" << NameOfWinner(WhoWin(YourChoises(Player1Choise), YourChoises(Player2Choise)))<< "]" << endl;
	ScreenColor(WhoWin(YourChoises(Player1Choise), YourChoises(Player2Choise)));
	cout << "\n\n________________________________________________________________________\n\n";
}
string FinalWin(int Player1WinTimes, int ComputerWinTimes, int DrawTimes)
{
	if (Player1WinTimes > ComputerWinTimes)
	{
		system("color 2F");
		return "Player 1 Winner";
	}
	else if (ComputerWinTimes > Player1WinTimes)
	{
		system("color 4F");
		cout << "\a";
		return "Computer Winner";
	}
	
	else
		system("color 6F");
	return "No Winner";

	
}
void GameOver(int Player1WinTimes,int ComputerWinTimes,int DrawTimes,int Rounds)
{
	cout << "\t\t\t\t------------------------------------------------------------------------------  \n\n";
	cout << "                                            +++  G A M E     O V E R   +++  \n\n";
	cout << "\t\t\t\t------------------------------------------------------------------------------  \n\n";
	cout << "\t\t\t\t___________________________[ Game Results ]____________________________________\n\n";
	cout << "\t\t\t\t\t\t Game  Rounds                :  "<< Rounds << endl;
	cout << "\t\t\t\t\t\t Player 1 win times          :  " << Player1WinTimes << endl;
	cout << "\t\t\t\t\t\t Computer win times          :  " << ComputerWinTimes << endl;
	cout << "\t\t\t\t\t\t Draw times                  :  " << DrawTimes << endl;
	cout << "\t\t\t\t\t\t Final Winner                :  " << FinalWin(Player1WinTimes, ComputerWinTimes, DrawTimes);

}


void StartGame()
{
	srand((unsigned)time(NULL));
	int Rounds = HowManyRounds();
	int Player1Choise, ComputerChoise;
	int Player1WinTimes = 0;
	int ComputerWinTimes = 0;
	int DrawTimes = 0;
	for (int i = 1; i <= Rounds; i++)
	{

		cout << "Round   [" << i << "]   begins : \n\n";
		Player1Choise = YourChoises(ReadPositivenumber("Your Choice:  [1]: Stone , [2]: Paper, [3]: Scissor\n\n "));
		ComputerChoise = RandomNumber(1, 3);
		WhatHappenedInThisRound(Player1Choise,ComputerChoise,i);
		CounterWinner(Player1WinTimes, ComputerWinTimes, DrawTimes,Player1Choise,ComputerChoise);


	}
	GameOver(Player1WinTimes, ComputerWinTimes, DrawTimes,Rounds);
	
}
char AreYouPlayAgain()
{
	char PlayAgain;
	cout << "\n\t\t\t\tDo You Want To Play Again ? Y/N ? ";
	cin >> PlayAgain;
	cout << endl;
	return PlayAgain;
}
void ClearScreen()
{
	system("cls");
	system("color 0F");

}
void PlayAgain()
{
	char c = AreYouPlayAgain();
	while (c == 'y' || c == 'Y')
	{
		ClearScreen();
		StartGame();
		c = AreYouPlayAgain();
	}

}

int main()
{
	
	StartGame();
	PlayAgain();
	return 0;
}
