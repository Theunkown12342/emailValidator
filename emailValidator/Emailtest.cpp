#include <iostream>
#include "emailValidator.h"
using namespace std;
void collectEmail();

int main()
{
	collectEmail();
	return 0;
}
void collectEmail()
{
	std::string email;
	bool valid = false;

	while (!valid)
	{
		cout << "Enter your email address: ";
		getline(cin, email);
		try {
			validateEmail(email);
			valid = true;
			cout << "Email address accepted " << endl;
		}
		catch (const EmailException& e) {
			cout << e.what() << "\nPlease try again.\n";
		}
	}
}