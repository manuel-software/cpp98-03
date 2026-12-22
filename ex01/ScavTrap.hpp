#ifndef __SCAV_TRAP_H__
# define __SCAV_TRAP_H__

# include <iostream>

# include "ClapTrap.hpp"

// ************************************************************************** //
//                               ScavTrap Class                               //
// ************************************************************************** //

class ScavTrap : public ClapTrap {

public:

	ScavTrap( void );
	ScavTrap( std::string const & name );
	ScavTrap( ScavTrap const & src );
	~ScavTrap( void );
	ScavTrap & operator = ( ScavTrap const & rhs );

	void		attack( const std::string & target );
	void		guardGate( void );

};

std::ostream &  operator << ( std::ostream & o, ScavTrap const & p);

#endif /* __SCAV_TRAP_H__ */
