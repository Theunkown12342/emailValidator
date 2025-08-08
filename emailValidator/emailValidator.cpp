#include "emailValidator.h"

EmailException::EmailException(std::string message): std:: runtime_error(message) {}

MultipleAtSignExcepton:: MultipleAtSignExcepton()
	: EmailException("Error: Email must conain exactly one '@' sign." ){}

StartsWithAtexception:: StartsWithAtexception()
	: EmailException("Error: Email cannot start with '@' sign") {}

MissingDotAfterAtException:: MissingDotAfterAtException()

	: EmailException("Error: Email must contain at least one ' . ' after the '@' sign.") {}

void validateEmail(const std::string& email) 
{
	size_t atPos = email.find('@');
	size_t lastAtPos = email.rfind('@');
	if (atPos == std::string::npos || atPos != lastAtPos) {
		throw MultipleAtSignExcepton();
	}
	if (atPos == 0) {
		throw StartsWithAtexception();
	}
	if (email.find('.', atPos) == std::string::npos) {
		throw MissingDotAfterAtException();
	}
}