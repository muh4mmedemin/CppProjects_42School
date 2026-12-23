#include <iostream>
#include <iomanip>
#include <string>

enum Question {
	FIRSTNAME,
	LASTNAME,
	NICKNAME,
	PHONENUMBER,
	DARKESTSECRET
};

class PhoneBook;

class Contact
{
	private:
        std::string info[5];
	public:
		int PhoneBookIndex;
		bool IsEmpty(std::string line);
		bool AddContact();
		void PrintPhoneBook();
		void PrintAllData();
		~Contact();
};

class PhoneBook
{
	private:
		Contact contacts[8];
	public:
		bool IsListEnd(int index);
		void SetIndexNegative();
		void PrintHeaderPhoneList();
		void Add(int index);
		void PrintContactList(int index);
		void PrintOneUserData(int index);
		~PhoneBook();
};