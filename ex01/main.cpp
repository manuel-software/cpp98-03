#include "ScavTrap.hpp"

void	attack(ClapTrap & a, std::string const & target)
{
	a.attack(target);
}

int	main( void )
{
	ScavTrap scav("Sceeve");

	LOG(scav);

	scav.attack("other");
	attack(scav, "other");

	scav.takeDamage(5);

	scav.beRepaired(1);
	scav.beRepaired(1);

	scav.takeDamage(7);
	scav.takeDamage(2);

	scav.guardGate();

	ScavTrap bob;
	bob = scav;

	return 0;
}
