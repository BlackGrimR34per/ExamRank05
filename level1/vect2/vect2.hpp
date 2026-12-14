#ifndef VECT2_HPP
# define VECT2_HPP

# include <cstdlib>
# include <iostream> 

class vect2
{
	private:
		int	x;
		int y;
	
	public:
		vect2(void);
		vect2(int x, int y);
		vect2(const vect2 &other);
		vect2	&operator=(const vect2 &other);
		~vect2(void);
		vect2	&operator++(void);
		vect2	operator++(int);
		vect2	&operator--(void);
		vect2	operator--(int);
		vect2	&operator+=(const vect2 &other);
		vect2	&operator-=(const vect2 &other);
		vect2	operator+(const vect2 &other) const;
		vect2	operator*(int multiplier) const;
		// vect2	&operator+=(const vect2 &other);
		vect2	&operator*=(int multiplier);
		vect2	operator-(const vect2 &other);
		vect2	&operator-(void);

		int		operator[](int index) const;
		int		&operator[](int index);

		bool	operator==(const vect2 &other);
		bool	operator!=(const vect2 &other);

		int	getX(void) const;
		int	getY(void) const;
};

vect2			operator*(int multiplier, const vect2 &other);
std::ostream	&operator<<(std::ostream &os, const vect2 &other);

#endif