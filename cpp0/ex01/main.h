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

class PhoneBook
{
	private:
        std::string info[5];
	public:
		int PhoneBookIndex;
		bool IsEmpty(std::string line);
		void SetIndexNegative(PhoneBook *test);
		bool AddContact();
		void PrintPhoneBook();
		void PrintHeaderPhoneList();
		void PrintAllData();
		bool IsListEnd();
		~PhoneBook();
};