#ifndef EMAILVALIDATOR
#define EMAILVALIDATOR
#include <string>
#include <stdexcept>
	class EmailException: public std::runtime_error {
	public:
		explicit EmailException(std::string message);
	};
	class MultipleAtSignExcepton : public  EmailException {
	public:
		MultipleAtSignExcepton();
	};
	class StartsWithAtexception : public EmailException {
	public:
		StartsWithAtexception();
	};
	class MissingDotAfterAtException : public EmailException
	{
	public:
		MissingDotAfterAtException();
	};
	void validateEmail(const std::string& email);

#endif

