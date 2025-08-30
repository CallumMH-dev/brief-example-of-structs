#include <iostream>
#include <string>

struct example
{
	void printText()
	{
		std::string text {"Structs in C++ are just classes, except in structs everything is public unless specified otherwise,"
		                  "and classes everything is private unless specified otherwise, they can both have data members and modules, the interesting"
				          "thing about structs is that as they are data type. you have to initialise them with something along the lines of"
				          "example init;"};

		std::cout << text << '\n';		     
	}
	
};

struct example2
{
	void printText()
	{
		std::string text {"however this initialization can happen inline since it will be the same as saying example init in main,"
		                  "we'll just be declaring it at the end of our struct like this example. making initializer type of struct example2"};

		std::cout << text << '\n';		     
	}
	
}initializer;

int main()
{   
    // example one
    example init;
    init.printText();

    // example two
    initializer.printText();
	return 0;
}
