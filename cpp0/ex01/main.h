#include <iostream>
#include <string>

using namespace std;

class PhoneBook
{
	private:
        string info[5];
	public:
		int PhoneBookIndex;
		bool IsEmpty(string line);
		bool AddContact();
		void PrintPhoneBook(int index);
		bool IsListEnd();
		~PhoneBook();
};