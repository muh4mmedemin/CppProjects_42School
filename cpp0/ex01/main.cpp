#include "main.h"

int main()
{
	int i = 0;
	int b = 0;
	std::string command;
	PhoneBook PhoneList;
	PhoneList.SetIndexNegative();
	while(command != "EXIT")
	{
		std::cout << "COMMAND > ";
		if(!getline(std::cin, command))
			break ;
		if (command == "ADD")
		{
			PhoneList.Add(i);
			i++;
			if (i == 8)
				i = 0;
		}
		if (command == "SEARCH")
		{
			int ListCounter = -1;
			PhoneList.PrintHeaderPhoneList();
			while(!PhoneList.IsListEnd(b) && b != 8)
			{
				PhoneList.PrintContactList(b);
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
							PhoneList.PrintOneUserData(c);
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