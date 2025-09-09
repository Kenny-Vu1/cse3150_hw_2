#include "greeting_utils.h"
#include <string>
#include <iostream>

using std::cout, std::getline, std::endl, std::string, std::cin;

int main(){

	cout << "Hello. Enter Your Name: " << endl;
	string name;
	getline(cin, name);
	string greeting = GreetingUtils::create_message(name);
	char* ptr = GreetingUtils::format_as_c_string(greeting);
	cout << ptr << endl;
	delete[] ptr;
	return 0;
}
