#include "vect2.hpp"



vect2::vect2(void):
	x(0), y(0)
{
	std::cout << "Vect2's default constructor was called" << std::endl;
}

vect2::vect2(int x, int y):
	x(x), y(y)
{
	std::cout << "Vect2's parameterised constructor was called" << std::endl;
}

vect2::vect2(const vect2 &other):
	x(other.x), y(other.y)
{
	std::cout << "Vect2's copy constructor was called" << std::endl;
}

vect2	&vect2::operator=(const vect2 &other)
{
	std::cout << "Vect2's copy assignment was called" << std::endl;
	if (this != &other)
	{
		this->x = other.x;
		this->y = other.y;
	}
	return (*this);
}

vect2::~vect2(void)
{
	std::cout << "Vect2's destructor was called" << std::endl;
}

int	vect2::getX(void) const
{
	return (x);
}

int	vect2::getY(void) const
{
	return (y);
}

vect2	&vect2::operator++(void)
{
	this->x = this->x + 1;
	this->y = this->y + 1;
	return (*this);
}

vect2	vect2::operator++(int x)
{
	(void)x;
	vect2	temp(*this);
	this->x = this->x + 1;
	this->y = this->y + 1;
	return (temp);
}

vect2	&vect2::operator--(void)
{
	this->x = this->x - 1;
	this->y = this->y - 1;
	return (*this);
}

vect2	vect2::operator--(int x)
{
	(void)x;
	vect2	temp(*this);
	this->x = this->x - 1;
	this->y = this->y - 1;
	return (temp);
}

vect2	&vect2::operator+=(const vect2 &other)
{
	this->x = this->x + other.x;
	this->y = this->y + other.y;
	return (*this);
}

vect2	&vect2::operator-=(const vect2 &other)
{
	this->x = this->x - other.x;
	this->y = this->y - other.y;
	return (*this);
}

vect2	vect2::operator+(const vect2 &other) const
{
	int	newX = this->x + other.x;
	int	newY = this->y + other.y;
	return (vect2(newX, newY));
}

vect2	vect2::operator*(int multiplier) const
{
	int	newX = this->x * multiplier;
	int	newY = this->y * multiplier;
	return (vect2(newX, newY));
}

int		vect2::operator[](int index) const
{
	if (index == 0)
		return (this->x);
	return (this->y);
}

vect2	operator*(int multiplier, const vect2 &other)
{
	int	newX = multiplier * other.getX();
	int	newY = multiplier * other.getY();
	return (vect2(newX, newY));
}

// vect2	&vect2::operator+=(const vect2 &other)
// {
// 	this->x = this->x + other.x;
// 	this->y = this->y + other.y;
// 	return (*this);
// }

vect2	&vect2::operator*=(int multiplier)
{
	this->x = this->x * multiplier;
	this->y = this->y * multiplier;
	return (*this);
}

vect2	vect2::operator-(const vect2 &other)
{
	int	newX = this->x - other.getX();
	int	newY = this->y - other.getY();
	return (vect2(newX, newY));
}

vect2	&vect2::operator-(void)
{
	this->x = -this->x;
	this->y = -this->y;
	return (*this);
}

int		&vect2::operator[](int index)
{
	if (index == 0)
		return (this->x);
	return (this->y);
}

bool	vect2::operator==(const vect2 &other)
{
	bool	firstCheck = (this->x == other.x);
	bool	secondCheck = (this->y == other.y);
	return (firstCheck && secondCheck);
}

bool	vect2::operator!=(const vect2 &other)
{
	return (!(*this == other));
}

std::ostream	&operator<<(std::ostream &os, const vect2 &other)
{
	os << "{" << other.getX() << ", " << other.getY() << "}";
	return (os);
}