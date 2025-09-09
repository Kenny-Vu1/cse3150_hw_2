#include "GreetingUtils.h"
#include <string>

using std::cout, std::endl, std::string;

namespace GreetingUtils{
	string create_message(const string& name){
		string result = "Hello, "+ name + "!";
		return result;
	}
	
	char* format_as_c_string(const string& msg){
		char* buff = new char[msg.size() +1];
		for(size_t idx = 0; idx < msg.size(); idx +=1){
			buff[idx] = msg[idx];	
		}
		buff[msg.size()] = '\0';	
		return buff;
	}
}
