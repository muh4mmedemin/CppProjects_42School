#include "main.h"

using namespace std;

int main()
{
	const int PHONE_BOOK_SIZE = 8;
	int i = 0;
	string command;
	PhoneBook PhoneList[PHONE_BOOK_SIZE];
	while(command != "EXIT")
	{
		cout << "GIRDI : ";
		if(!getline(cin, command))
			break ;
		if (command == "ADD")
		{
			PhoneList[i].AddContact();
			PhoneList[i].PhoneBookIndex = i;
			i++;
			if (i == 8)
				i = 0;
		}
	}
	int b = 0;
	while(!PhoneList[b].IsListEnd() && b != PHONE_BOOK_SIZE)
	{
		PhoneList[b].PrintPhoneBook(b);
		b++;
	}
}