#include "searchable_bag.hpp"

class set
{
	private:
		searchable_bag	*searchableBag;
	
	public:
		set(void);
		set(searchable_bag &other);
		set(const set &other);
		set	&operator=(const set &other);
		~set(void);

		searchable_bag	&get_bag(void);
	
		bool has(int) const;
		void insert (int);
		void insert (int *, int);
		void print() const;
		void clear();
};