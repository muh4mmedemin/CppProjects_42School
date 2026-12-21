#include <iostream>
#include <string>
using namespace std;

class PhoneBook
{
	private:
		string FirstName;
		string LastName;
		string NickName;
		string PhoneNumber;
		string DarkestSecret;
	public:
		int PhoneBookIndex;
		bool IsEmpty(string line);
		bool AddContact();
		void PrintPhoneBook(int index);
		bool IsListEnd();
		~PhoneBook();
};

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
	if (FirstName == "")
		return true;
	return false;
}

void PhoneBook::PrintPhoneBook(int index)
{
	cout << "List Index : " << index << "\n";
	cout << "First Name : " << FirstName << "\n";
	cout << "Last Name : " << LastName << "\n";
	cout << "Nick Name : " << NickName << "\n";
	cout << "Phone Number : " << PhoneNumber << "\n";
	cout << "Darkest Secret : " << DarkestSecret << "\n";
}

bool PhoneBook::AddContact()
{
	string info;
	cout << "First Name : ";
	getline(cin, info);
	if (IsEmpty(info))
		return false;
	FirstName = info;
	cout << "Last Name : ";
	cin >> info;
	LastName = info;
	cout << "Nick Name : ";
	cin >> info;
	NickName = info;
	cout << "Phone Number : ";
	cin >> info;
	PhoneNumber = info;
	cout << "Darkest Secret : ";
	cin >> info;
	DarkestSecret = info;
	return true;
}
int main()
{
	const int PHONE_BOOK_SIZE = 8;
	int i = 0;
	string command;
	PhoneBook PhoneList[PHONE_BOOK_SIZE];
	while(command != "EXIT")
	{
		cout << "\nGIRDI : ";
		if(!getline(cin, command))
			break ;
		if (command == "ADD")
		{
			if (PhoneList[i].AddContact() == false)
			{
				cout << "You can not enter empty value in add menu !! \n";
			}
			else
			{
				cout << "FALSE\n"; 
				PhoneList[i].PhoneBookIndex = i;
				i++;
				if (i == 8)
					i = 0;
			}
		}
	}


	int b = 0;
	while(!PhoneList[b].IsListEnd() && b != PHONE_BOOK_SIZE)
	{
		PhoneList[b].PrintPhoneBook(b);
		b++;
	}
}