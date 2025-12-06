#include "String.h"
void String::endsW() const {
	if (length_ == 0)
	{
		std::cout << "its empty";
	}
	size_t indx = length_ - 1;
	if (str_[indx] == '\0')
	{
		indx--;
	}
	std::cout << "ends with - " << str_[indx] << '\n';
}
void String::findletter(const char text) const {
	for (int i = 0; i < length_ - 1; ++i)
	{
		if (str_[i] == text)
		{
			std::cout << "found in position -" << i << '\n';
		}

	}
}