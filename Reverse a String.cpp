#include <iostream>
using namespace std;

void readstring(char message[], int size);

int main() 
{
	int message_length;
	char text[200];
	readstring(text, 200);

	message_length = strlen(text);

	int left = 0;
	int right = message_length - 1;

	while (left < right) 
	{
		char temp_char = text[left];
		text[left] = text[right];
		text[right] = temp_char;

		left++;
		right--;
	}

	cout << endl;
	cout << "Flipped message: " << text;


	return 0;
}

void readstring(char message[], int size) 
{
	cout << "Enter your message: ";
	cin.getline(message, size);
}