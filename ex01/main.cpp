#include <iostream>
#include <ostream>
#include <string>
#include "PhoneBook.hpp"

int	main()
{
	PhoneBook repo;
	std::string input;

    std::cout << "Please enter a command:" << std::endl;
    std::cout << "- ADD    : Add a new contact" << std::endl;
    std::cout << "- SEARCH : Search for a contact" << std::endl;
    std::cout << "- EXIT   : Exit the program" << std::endl;
	while (1)
	{
		if(!std::getline(std::cin, input))
			return (1);
		if(input == "ADD")
		{
			if(repo.add_contact())
				return (1);
		}
		else if(input == "SEARCH")
		{
			if(repo.search_contact())
				return (1);
		}
		else if(input == "EXIT")
			break;
	}
	return (0);
}
