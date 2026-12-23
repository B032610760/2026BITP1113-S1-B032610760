#include <iostream>
#include <cstring>
using namespace std;

int main()
{
	char word[10], reversed[10];
	int length;

	cout << " Enter a word: ";
	cin >> word;
	length = strlen(word);

	// change the word to the upper case
	for (int i = 0; i < length; i++)
	{
		word[i] = toupper(word[i]);

	}
	
	for (int fwd = length - 1, bwd = 0;fwd >= 0;fwd--,bwd++)
	{
		reversed[bwd] = word[fwd];
	}

	for (int i = 0;i < length;i++)
	{
		if (word[i] != reversed[i])
		{
			cout << "This is a regular word\n";
			break;
		}
		if (i == length-1)
			cout << "This is a palindrome word\n";
		
	}


	return 0;

}