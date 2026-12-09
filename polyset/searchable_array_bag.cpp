/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   searchable_array_bag.cpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:49:55 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/09 02:16:58 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "searchable_array_bag.hpp"

searchable_array_bag::searchable_array_bag(void):
	bag(), array_bag(), searchable_bag()
{
	std::cout << "Searchable array bag's default constructor" << std::endl;
}

searchable_array_bag::searchable_array_bag(const searchable_array_bag &other):
	bag(other), array_bag(other), searchable_bag(other)
{
	std::cout << "Copy constructor was called" << std::endl;
}

searchable_array_bag	&searchable_array_bag::operator=(const searchable_array_bag &other)
{
	std::cout << "Copy asssignment operator was called" << std::endl;
	if (this != &other)
		array_bag::operator=(other);
	return (*this);
}

searchable_array_bag::~searchable_array_bag(void)
{
	std::cout << "Searchable array bag's destructor is called" << std::endl;
}

bool	searchable_array_bag::has(int target) const
{
	for (int index = 0; index < size; index++)
	{
		if (data[index] == target)
			return (true);
	}
	return (false);
}