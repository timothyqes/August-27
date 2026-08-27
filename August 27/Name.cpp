//The pink pony club karaoke program

#include <iostream>

#include<Windows.h> //there is a "function that allows for a "pause capability"


using namespace std;

int main()
{
	//print the lyrics with appropriate time delays
	cout << "I ";
	int time = 1'000;
	float PI = 3.14;

	//another example of an extremely commonly-occuring data type:
	string songName = "Pink Pony Club";

	Sleep(1'000); //unit milliseconds (ms) -> not seconds or hours, etc.
	cout << "know ";

	time = 5'000; //update variable's value to 5 seconds

	Sleep(time); //this is a "function call"
	cout << "you ";
	Sleep(2'000);
	cout << "you ";
	Sleep(3'000);
	cout << "wanted ";
}