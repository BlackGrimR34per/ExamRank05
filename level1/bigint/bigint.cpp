#include "bigint.hpp"
#include <string>
#include <algorithm>

bigint::bigint(void):
	str("0")
{
	std::cout << "Bigint's default constructor was called" << std::endl;
}

bigint::bigint(unsigned int num)
{
	std::stringstream	ss;
	ss << num;
	str = ss.str();
	std::cout << "Bigint's parameterised constructor was called" << std::endl;
}

bigint::bigint(const bigint &source):
	str(source.str)
{
	std::cout << "Bigint's copy constructor was called" << std::endl;
}

std::string	bigint::getStr(void) const
{
	return (str);
}

bigint	&bigint::operator=(const bigint &source)
{
	if (this != &source)
		this->str = source.str;
	return (*this);
}

bigint bigint::operator+(const bigint& other)const
{
	int	carry = 0;
	int	s1_index = static_cast<int>(str.length() - 1);
	int	s2_index = static_cast<int>(other.str.length() -1);
	std::string	res;
	while (s1_index >= 0 || s2_index >= 0 || carry)
	{
		int	d1 = (s1_index >= 0) ? str[s1_index] - '0' : 0;
		int	d2 = (s2_index >= 0) ? other.str[s2_index] - '0' : 0;
		int	sum = d1 + d2 + carry;
		res.push_back(static_cast<char>((sum % 10) + '0'));
		carry = sum / 10;
		s1_index--;
		s2_index--;
	}
	std::reverse(res.begin(), res.end());
	std::stringstream ss;
	ss << res;
	unsigned int number;
	ss >> number;
	return (bigint(number));
}

bigint	&bigint::operator+=(const bigint &other)
{
	bigint	temp = *this + other;
	*this = temp;
	return (*this);
}

bigint	&bigint::operator++()
{
	bigint	temp(1);
	bigint	temp2 = temp + *this;
	*this = temp2;
	return (*this);
}

bigint	bigint::operator++(int x)
{
	(void)x;
	bigint	temp(1);
	bigint	temp2 = temp + *this;
	return (temp2);
}

bigint	bigint::operator<<(unsigned int n) const
{
	bigint	temp = *this;
	temp.str.insert(temp.str.end(), n, '0');
	return (temp);
}

bigint	bigint::operator>>(unsigned int n) const
{
	if (n >= str.length())
		return (bigint(0));
	std::string newStr = str.substr(0, str.length() - n);
	// std::reverse(newStr.begin(), newStr.end());
	std::stringstream ss;
	ss << newStr;
	unsigned int number;
	ss >> number;
	return (bigint(number));
}

bigint	&bigint::operator<<=(unsigned int n)
{
	*this = *this << n;
	return (*this);
}

bigint	&bigint::operator>>=(unsigned int n)
{
	*this = *this >> n;
	return (*this);
}

unsigned int	bigint::toUint(void) const
{
	std::stringstream ss;
	ss << str;
	unsigned int number;
	ss >> number;
	return (number);
}

bigint bigint::operator<<(const bigint& other) const
{
	return (*this << other.toUint());
}

bigint bigint::operator>>(const bigint& other) const
{
	return (*this >> other.toUint());
}

bigint& bigint::operator<<=(const bigint& other)
{
	*this = *this << other.toUint();
	return (*this);
}

bigint& bigint::operator>>=(const bigint& other)
{
	*this = *this >> other.toUint();
	return (*this);
}

bool	bigint::operator==(const bigint &other) const
{
	return (this->str == other.str);
}

bool	bigint::operator!=(const bigint &other) const
{
	return (!(this->str == other.str));
}

bool	bigint::operator<(const bigint &other) const
{
	if (str.length() < other.str.length())
		return (true);
	else if (str.length() > other.str.length())
		return (false);
	return (str < other.str);
}

bool	bigint::operator>(const bigint &other) const
{
	if (str.length() > other.str.length())
		return (true);
	else if (str.length() < other.str.length())
		return (false);
	return (str > other.str);
}

bool	bigint::operator<=(const bigint &other) const
{
	bool	resultOne = *this < other;
	bool	resultTwo = *this == other;
	return (resultOne || resultTwo);
}

bool	bigint::operator>=(const bigint &other) const
{
	bool	resultOne = *this > other;
	bool	resultTwo = *this == other;
	return (resultOne || resultTwo);
}

bigint::~bigint()
{

}

std::ostream &operator<<(std::ostream &output, const bigint &obj)
{
	output << obj.getStr() << std::endl;
	return (output);
}