#ifndef PHONE_BOOK_HPP
# define PHONE_BOOK_HPP

# include "Contact.hpp"
# include <iostream>
# include <string>

class PhoneBook
{
public:

	PhoneBook();
	~PhoneBook();

	int add_contact();
	int search_contact();

private:

	Contact _contact[8];
	int 	_index;
	void 	_print_data(const std::string &info);
	int 	_print_index();
	bool 	_check_input(const std::string &prompt, std::string &input);
};

#endif
