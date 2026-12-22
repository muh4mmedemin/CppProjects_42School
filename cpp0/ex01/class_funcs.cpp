#include "main.h"

PhoneBook::~PhoneBook()
{
};

bool PhoneBook::IsEmpty(string line)
{
	int i = 0;
	if (line.find_first_not_of(" \t") == std::string::npos)
	{
		return true;
	}
	return false;
}

bool PhoneBook::IsListEnd()
{
	if (info[0] == "")
		return true;
	return false;
}

void PhoneBook::PrintPhoneBook(int index)
{
	cout << "List Index : " << index << "\n";
	cout << "First Name : " << info[0] << "\n";
	cout << "Last Name : " << info[1] << "\n";
	cout << "Nick Name : " << info[2] << "\n";
	cout << "Phone Number : " << info[3] << "\n";
	cout << "Darkest Secret : " << info[4] << "\n";
}

bool PhoneBook::AddContact()
{
    string quest[5];
    quest[0] = "First Name :";
    quest[1] = "Last Name :";
    quest[2] = "Nick Name :";
    quest[3] = "Phone Number :";
    quest[4] = "Darkest Secret :";
    int i = 0;

    while(i != 5)
    {
	    cout << quest[i];
	    getline(cin, info[i]);
        if (IsEmpty(info[i]))
            cout << "You can not enter EMPTY value !!\n";
        else
            i++;
    }
    return true;
}