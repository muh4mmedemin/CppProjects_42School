#include "main.h"

int main()
{
	const int PHONE_BOOK_SIZE = 8;
	int i = 0;
	int b = 0;
	std::string command;
	PhoneBook PhoneList[PHONE_BOOK_SIZE];
	PhoneList[0].SetIndexNegative(PhoneList);
	while(command != "EXIT")
	{
		std::cout << "COMMAND > ";
		if(!getline(std::cin, command))
			break ;
		if (command == "ADD")
		{
			PhoneList[i].AddContact();
			PhoneList[i].PhoneBookIndex = i;
			i++;
			if (i == 8)
				i = 0;
		}
		if (command == "SEARCH")
		{
			int ListCounter = -1;
			PhoneList[b].PrintHeaderPhoneList();
			while(!PhoneList[b].IsListEnd() && b != 8)
			{
				PhoneList[b].PrintPhoneBook();
				ListCounter++;
				if (b == 7)
					break;
				b++;
			}
			std::cout << "ENTER INDEX : ";
			if (getline(std::cin, command))
			{
				if (command.length() == 1 && b != 0)
				{
					int c = command[0] - 48;
					if (c >= 0 && c <= 9)
					{
						if (c <= ListCounter)
							PhoneList[c].PrintAllData();
						else
							std::cout << "THE INDEX, DOES NOT EXIST ON THE LIST" << std::endl;
					}
					else 
						std::cout << "INCORRECT INDEX" << c << std::endl;
				}
				else
					std::cout << "INCORECCT VALUE !!" << std::endl; 
			}
			else
				break;
			command = "";
			b = 0;
		}
	}
}