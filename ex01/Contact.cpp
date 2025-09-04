#include "Contact.hpp"
#include <iostream>
#include <string>

Contact::Contact(void){}

Contact::~Contact(void){}

void Contact::setFirstName(const std::string &new_fname)
{
		first_name = new_fname;
}

std::string Contact::getFirstName()
{
	return (first_name);
}

void Contact::setLastName(const std::string &new_lname)
{
	last_name = new_lname;
}

std::string Contact::getLastName()
{
	return (last_name);
}

void Contact::setNickname(const std::string &new_nickname)
{
	nickname = new_nickname;
}

std::string Contact::getNickname()
{
	return (nickname);
}

void Contact::setPhoneNumber(const std::string &new_number)
{
	phone_number = new_number;
}

std::string Contact::getPhoneNumber()
{
	return (phone_number);
}

void Contact::setDarkestSecret(const std::string &new_secret)
{
	darkest_secret = new_secret;
}

std::string Contact::getDarkestSecret()
{
	return (darkest_secret);
}
