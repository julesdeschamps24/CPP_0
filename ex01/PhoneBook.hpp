#ifndef PHONE_BOOK_HPP
#define PHONE_BOOK_HPP

#include <iostream>
#include <string>
#include "Contact.hpp"

 class PhoneBook
 {
 	 public:
 		PhoneBook();
 		~PhoneBook();

		void add_contact();
		void search_contact();
 	 private:
		Contact contact[8];
		int index;
		void print_data(const std::string& info);
 };

#endif
