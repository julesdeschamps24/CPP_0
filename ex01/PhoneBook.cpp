#include "PhoneBook.hpp"
#include <Contact.hpp>
#include <cstdlib>
#include <iostream>
#include <string>
#include <iomanip>
#include <limits>

PhoneBook::PhoneBook(void)
{
	index = 0;
}

PhoneBook::~PhoneBook(void){}

bool PhoneBook::check_input(const std::string &prompt, std::string &input)
{
		while (true) 
		{
        	std::cout << prompt;
        	if (!std::getline(std::cin, input)) 
				return false;
			if (!input.empty())
				return true;
			std::cerr << "Empty input. Please try again." << std::endl;
        }
}

int PhoneBook::add_contact()
{
	static int i = 0;

	if(i == 8)
		i = 0;
	std::string input;

	if(check_input("Enter first name: ", input) == false)
		return (1);
	contact[i].setFirstName(input);

	if(check_input("Enter last name: ", input) == false)
		return (1);
	contact[i].setLastName(input);

	if(check_input("Enter nickname: ", input) == false)
		return (1);
	contact[i].setNickname(input);
	
	if(check_input("Enter phone number: ", input) == false)
		return (1);
	contact[i].setPhoneNumber(input);

	if(check_input("Enter darkest secret: ", input) == false)
		return (1);
	contact[i].setDarkestSecret(input);

	i++;
	if(index < 8)
		index++;
	return(0);
}



void PhoneBook::print_data(const std::string& info)
{
	if (info.length() > 10)
        std::cout << info.substr(0, 9) + ".";
	else
        std::cout << std::setw(10) << std::right << info;
}

int PhoneBook::print_index(void)
{
	int index_searched;

	if(index == 0)
	{
		std::cout << "PhoneBook is empty, please add a contact" << std::endl;
		return (0);
	}
	while (true) 
	{
		std::cout << "Enter the index of the user you would like to see: ";
		if (!(std::cin >> index_searched)) 
		{
			if (std::cin.eof()) 
				return 1;
			std::cin.clear();
			std::cin.ignore(2147483647, '\n');
			std::cerr << "Wrong input entered. Please try again." << std::endl;
		}
		else if (index_searched < 1 || index_searched > index) 
		{
			std::cerr << "Wrong number entered. Please enter between 1 and "
					<< index << "." << std::endl;
			std::cin.ignore(2147483647, '\n');
		}
		else
			break;
	}
	std::cout << "First name: " << contact[index_searched].getFirstName() << std::endl;
	std::cout << "Last name: " << contact[index_searched].getLastName() << std::endl;
	std::cout << "Nickname: " << contact[index_searched].getNickname() << std::endl;
	std::cout << "Phone number: " << contact[index_searched].getPhoneNumber() << std::endl;
	std::cout << "Darkest secret: " << contact[index_searched].getDarkestSecret() << std::endl;
	return (0);
}

int PhoneBook::search_contact()
{
	for (int i = 0; i != index; i++)
	{
		std::cout << "         " << (i + 1) << "|";
		print_data(contact[i].getFirstName());
		std::cout << "|";
		print_data(contact[i].getLastName());
		std::cout << "|";
		print_data(contact[i].getNickname());
		std::cout << std::endl;
	}
	if(PhoneBook::print_index())
		return (1);
	std::cout << "------------------------------------------" << std::endl;
	return (0);
}
