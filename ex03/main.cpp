#include "DiamondTrap.hpp"

int	main( void )
{
	DiamondTrap diamond("Ever");

	LOG(diamond);

	diamond.attack("Rock");

	diamond.takeDamage(5);

	diamond.beRepaired(1);
	diamond.beRepaired(1);

	diamond.takeDamage(7);
	diamond.takeDamage(2);

	diamond.highFivesGuys();
	diamond.guardGate();
	diamond.whoAmI();

	DiamondTrap bob;
	bob = diamond;

	return 0;
}
