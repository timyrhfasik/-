#pragma once
#include <cstring>
#include <iostream>

class String
{
	size_t length_;
	char* str_;

public:
	String() : String(80){}
	String(size_t size)
		: length_{ size },
		str_{ new char[length_+1] }
	{

	}
	String(const char* str)
		: String(strlen(str)+1)
	{
		strcpy_s(str_,length_ + 1, str);
	}

	String(const String& other) : String(other.str_)
	{
		//default copy constructor
		//shallow copy
		/*length_ = other.length_;
		str_ = other.str_;*/

		//use deep copy with dynamic memory
		length_ = other.length_;
		str_ = new char[length_ + 1];
		strcpy_s(str_, length_ + 1, other.str_);

		//!!! we can do deep copy through String(const char* str) !!!

	}


	~String() { delete[] str_; }
	const char* c_str() const { return str_; }
	size_t getLength() const { return length_; }
	String& operator=(const String& other)
	{
		if (this == &other)return *this;

		delete[] str_;

		length_ = other.length_;
		str_ = new char[length_ + 1];
		strcpy_s(str_, length_ + 1, other.str_);

		return *this;
	}

	friend std::ostream& operator<<(std::ostream& os, const String& s)
	{
		for (size_t i = 0; i < s.length_; ++i)
			os << s.str_[i];
		return os;
	}

	void startW() const {
		std::cout << "starts with - " << str_[0]<<'\n';
	}
	void endsW() const;
	void findletter(const char text) const;
 


	String& setStr(const char* str)
	{
		delete[] str_;
		length_ = strlen(str);
		str_ = new char[length_ + 1];
		strcpy_s(str_, length_ + 1, str);
		return*this;

	}



};

