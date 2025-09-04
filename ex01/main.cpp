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
		std::cout << "judescha > ";
		std::getline(std::cin, input);
		if(input == "ADD")
			repo.add_contact();
		else if(input == "SEARCH")
			repo.search_contact();
		else if(input == "EXIT")
			break;
	}
	return (0);
}
