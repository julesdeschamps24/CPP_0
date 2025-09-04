#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <string>

class Contact
{
	 public:
		Contact();
		~Contact();

		void setFirstName(const std::string &new_fname);
		void setLastName(const std::string &new_lname);
		void setNickname(const std::string &new_nickname);
		void setPhoneNumber(const std::string &new_number);
		void setDarkestSecret(const std::string &new_secret);

		std::string getFirstName();
		std::string getLastName();
		std::string getNickname();
		std::string getPhoneNumber();
		std::string getDarkestSecret();

	 private:
		std::string first_name;
		std::string last_name;
		std::string nickname;
		std::string phone_number;
		std::string darkest_secret;
};

#endif
