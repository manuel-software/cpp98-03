#ifndef __FRAG_TRAP_H__
# define __FRAG_TRAP_H__

# include "ClapTrap.hpp"

// ************************************************************************** //
//                               FragTrap Class                               //
// ************************************************************************** //

class FragTrap : public virtual ClapTrap {

public:

	FragTrap( void );
	FragTrap( std::string const & name );
	FragTrap( FragTrap const & src );
	~FragTrap( void );
	FragTrap & operator = ( FragTrap const & rhs );

	void	attack( const std::string & target );
	void 	highFivesGuys( void );

};

std::ostream &  operator << ( std::ostream & o, FragTrap const & p);

#endif /* __FRAG_TRAP_H__ */
