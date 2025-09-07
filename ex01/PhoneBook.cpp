#include "PhoneBook.hpp"
#include <Contact.hpp>
#include <cstdlib>
#include <iostream>
#include <string>
#include <iomanip>
#include <limits>

PhoneBook::PhoneBook(void)
{
	_index = 0;
}

PhoneBook::~PhoneBook(void){}

bool PhoneBook::_check_input(const std::string &prompt, std::string &input)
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

	if(_check_input("Enter first name: ", input) == false)
		return (1);
	_contact[i].setFirstName(input);

	if(_check_input("Enter last name: ", input) == false)
		return (1);
	_contact[i].setLastName(input);

	if(_check_input("Enter nickname: ", input) == false)
		return (1);
	_contact[i].setNickname(input);
	
	if(_check_input("Enter phone number: ", input) == false)
		return (1);
	_contact[i].setPhoneNumber(input);

	if(_check_input("Enter darkest secret: ", input) == false)
		return (1);
	_contact[i].setDarkestSecret(input);

	i++;
	if(_index < 8)
		_index++;
	return(0);
}



void PhoneBook::_print_data(const std::string& info)
{
	if (info.length() > 10)
        std::cout << info.substr(0, 9) + ".";
	else
        std::cout << std::setw(10) << std::right << info;
}

int PhoneBook::_print_index(void)
{
	int index_searched;

	if(_index == 0)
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
		else if (index_searched < 1 || index_searched > _index) 
		{
			std::cerr << "Wrong number entered. Please enter between 1 and "
					<< _index << "." << std::endl;
			std::cin.ignore(2147483647, '\n');
		}
		else
			break;
	}
	index_searched--;
	std::cout << "First name: " << _contact[index_searched].getFirstName() << std::endl;
	std::cout << "Last name: " << _contact[index_searched].getLastName() << std::endl;
	std::cout << "Nickname: " << _contact[index_searched].getNickname() << std::endl;
	std::cout << "Phone number: " << _contact[index_searched].getPhoneNumber() << std::endl;
	std::cout << "Darkest secret: " << _contact[index_searched].getDarkestSecret() << std::endl;
	return (0);
}

int PhoneBook::search_contact()
{
	for (int i = 0; i != _index; i++)
	{
		std::cout << "         " << (i + 1) << "|";
		_print_data(_contact[i].getFirstName());
		std::cout << "|";
		_print_data(_contact[i].getLastName());
		std::cout << "|";
		_print_data(_contact[i].getNickname());
		std::cout << std::endl;
	}
	if(PhoneBook::_print_index())
		return (1);
	std::cout << "------------------------------------------" << std::endl;
	return (0);
}
