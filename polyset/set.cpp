/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:17:09 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/09 14:52:39 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "set.hpp"

set::set(void):
	bag()
{
	std::cout << "Set's default constructor was called" << std::endl;
}

set::set(searchable_bag &other):
	bag(&other)
{
	std::cout << "Set's parameterised constructor was called" << std::endl;
}

set::set(const set &other): bag(other.bag)
{
	std::cout << "Copy constructor was called" << std::endl;
}

set	&set::operator=(const set &other)
{
	std::cout << "Set's copy assignment operator was called" << std::endl;
	if (this == &other)
		*bag = *(other.bag);
	return (*this);
}

set::~set(void)
{
	std::cout << "Set's destructor was called" << std::endl;
}

searchable_bag	&set::get_bag(void)
{
	return (*bag);
}

void	set::insert(int toInsert)
{
	bag->insert(toInsert);
}

void	set::insert(int *newArray, int size)
{
	bag->insert(newArray, size);
}

void	set::print(void) const
{
	bag->print();
}

void	set::clear(void)
{
	bag->clear();
}

bool	set::has(int numberToFind) const
{
	return (bag->has(numberToFind));
}