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
	Contact contact[8];
	int index;
	void print_data(const std::string &info);
	int print_index();
	bool check_input(const std::string &prompt, std::string &input);
};

#endif
