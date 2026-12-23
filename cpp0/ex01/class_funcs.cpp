#include "main.h"

PhoneBook::~PhoneBook()
{
};

bool PhoneBook::IsEmpty(std::string line)
{
	if (line.find_first_not_of(" \t") == std::string::npos)
	{
		return true;
	}
	return false;
}

bool PhoneBook::IsListEnd()
{
	if (PhoneBookIndex == -1)
		return true;
	return false;
}

void PhoneBook::PrintHeaderPhoneList()
{
	std::cout	<< std::setw(10) << "INDEX" << "|" 
				<< std::setw(10) << "FIRST NAME" << "|"
				<< std::setw(10) << "LAST NAME" << "|"
				<< std::setw(10) << "NICK NAME" << "|" << std::endl;
}

void PhoneBook::PrintPhoneBook()
{
	std::string temp[5];
	int i = 0;
	while(i != 5)
	{
		temp[i] = info[i];
		i++;
	}
	i = 0;
	while(i != 5)
	{
		if (temp[i].length() > 10)
			temp[i] = temp[i].substr(0,9) + '.';
		i++;
	}
	std::cout	<< std::setw(10) << PhoneBookIndex << "|"
				<< std::setw(10) << temp[FIRSTNAME] << "|"
				<< std::setw(10) << temp[LASTNAME] << "|"
				<< std::setw(10) << temp[NICKNAME] << "|" << std::endl;

}

void PhoneBook::PrintAllData()
{
	std::cout	<< "First	Name : " << info[FIRSTNAME] << std::endl
				<< "Last	Name : " << info[LASTNAME] << std::endl
				<< "Nick	Name : " << info[NICKNAME] << std::endl
				<< "Phone	Number : " << info[PHONENUMBER] << std::endl
				<< "Darkest Secret : " << info[DARKESTSECRET] << std::endl;
}

bool PhoneBook::AddContact()
{
    std::string quest[5];
    quest[FIRSTNAME] = "First Name :";
    quest[LASTNAME] = "Last Name :";
    quest[NICKNAME] = "Nick Name :";
    quest[PHONENUMBER] = "Phone Number :";
    quest[DARKESTSECRET] = "Darkest Secret :";
    int i = 0;

    while(i != 5)
    {
	    std::cout << quest[i];
	    getline(std::cin, info[i]);
        if (IsEmpty(info[i]))
            std::cout << "You can not enter EMPTY value !!\n";
        else
            i++;
    }
    return true;
}

void PhoneBook::SetIndexNegative(PhoneBook *test)
{
	int i = 0;
	while(i != 8)
	{
		test[i].PhoneBookIndex = -1;
		i++;
	}
}