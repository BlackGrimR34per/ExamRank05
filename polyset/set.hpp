/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 02:41:08 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/09 14:32:17 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "searchable_bag.hpp"
#include <iostream>

class set
{
	searchable_bag	*bag;
	
	public:
		set(void);
		set(searchable_bag &other);
		set(const set &other);
		set	&operator=(const set &other);
		~set(void);
		searchable_bag	&get_bag(void);
		void			insert (int); 
		void			insert (int *, int);
		void			print() const;
		void			clear();
		bool			has(int) const;
};