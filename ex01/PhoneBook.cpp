#include "PhoneBook.hpp"
#include <iostream>
#include <string>
#include <iomanip>

PhoneBook::PhoneBook(void)
{
	index = 0;
}

PhoneBook::~PhoneBook(void){}

void PhoneBook::add_contact()
{
	static int i = 0;

	if(i == 8)
		i = 0;
	std::string input;

	std::cout << "Enter first name:" << std::endl;
	std::getline(std::cin, input);
	contact[i].setFirstName(input);

	std::cout << "Enter last name:" << std::endl;
	std::getline(std::cin, input);
	contact[i].setLastName(input);

	std::cout << "Enter nickname:" << std::endl;
	std::getline(std::cin, input);
	contact[i].setNickname(input);
	
	std::cout << "Enter phone number:" << std::endl;
	std::getline(std::cin, input);
	contact[i].setPhoneNumber(input);

	std::cout << "Enter darkest secret:" << std::endl;
	std::getline(std::cin, input);
	contact[i].setDarkestSecret(input);

	i++;
	if(index < 8)
		index++;
}

void PhoneBook::print_data(const std::string& info)
{
	if (info.length() > 10)
        std::cout << info.substr(0, 9) + ".";
	else
        std::cout << std::setw(10) << std::left << info;
}

void PhoneBook::search_contact()
{
	for (int i = 0; i != index; i++)
	{
		std::cout << (i + 1) << "         |";
		print_data(contact[i].getFirstName());
		std::cout << "|";
		print_data(contact[i].getLastName());
		std::cout << "|";
		print_data(contact[i].getNickname());
		std::cout << std::endl;
	}
}
