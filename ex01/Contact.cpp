#include "Contact.hpp"
#include <iostream>
#include <string>

Contact::Contact(void){}

Contact::~Contact(void){}

void Contact::setFirstName(const std::string &new_fname)
{
		_first_name = new_fname;
}

std::string Contact::getFirstName()
{
	return (_first_name);
}

void Contact::setLastName(const std::string &new_lname)
{
	_last_name = new_lname;
}

std::string Contact::getLastName()
{
	return (_last_name);
}

void Contact::setNickname(const std::string &new_nickname)
{
	_nickname = new_nickname;
}

std::string Contact::getNickname()
{
	return (_nickname);
}

void Contact::setPhoneNumber(const std::string &new_number)
{
	_phone_number = new_number;
}

std::string Contact::getPhoneNumber()
{
	return (_phone_number);
}

void Contact::setDarkestSecret(const std::string &new_secret)
{
	_darkest_secret = new_secret;
}

std::string Contact::getDarkestSecret()
{
	return (_darkest_secret);
}
