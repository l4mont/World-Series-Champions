// World Series Champions.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//Delcare vector teams
//Declare vector winners
//Declare string userTeam

//Call getTeams("Teams.txt", teams)
//Call getTeams ("WorldSeriesWinners.txt" , winners)

//Display list of teams

//Prompt user to enter a team name or "quit"

//While user input is not "quit"
//	Call findWinner(userTeam, winners) 
//	Display number of wins
//Prompt user to enter a team name or "quit"
//End while
//End program






#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

/*
Function: getTeams
Purpose : Reads team names from a file into a vector
*/
void getTeams(const string& filename, vector<string>& teams)
{
	ifstream inputFile(filename);
	if (!inputFile)
	{
		cout << "Error opening file: " << filename << endl;
		exit(1);
	}

	string name;
	while (getline(inputFile, name))
		teams.push_back(name);

	inputFile.close();
}

/*
Function: findWinner
Purpose : Counts how many times a team won the World Series
Returns : int number of wins
*/
int findWinner(const string& team, const vector<string>& winners)
{
	int count = 0;
	for (const string& winner : winners)
	{
		if (winner == team)
			count++;
	}
	return count;
}

int main()
{
	vector<string> teams;
	vector<string> winners;
	string userTeam;

	getTeams("Teams.txt", teams);
	getTeams("WorldSeriesWinners.txt", winners);

	cout << "World Series Teams:\n";
	for (const string& team : teams)
		cout << team << endl;

	cout << "\nEnter team name (or quit): ";
	getline(cin, userTeam);

	while (userTeam != "quit")
	{
		int wins = findWinner(userTeam, winners);
		cout << userTeam << " won " << wins << " times.\n";
		cout << "\nEnter team name (or quit): ";
		getline(cin, userTeam);
	}

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
