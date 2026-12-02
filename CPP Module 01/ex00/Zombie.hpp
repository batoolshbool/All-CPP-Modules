# ifndef __ZOMBIE__
# define __ZOMBIE__

#include <string>
#include <iostream>

class Zombie {
	private:
		std::string	_name;
	public:
		Zombie* newZombie( std::string name );
		void randomChump( std::string name );
};

#endif