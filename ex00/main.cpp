#include "ClapTrap.hpp"

int	main( void )
{
	ClapTrap clap("Beep");

	LOG(clap);

	clap.attack("Jerry");
	clap.attack("Jerry");
	clap.attack("Jerry");
	clap.attack("Jerry");
	clap.attack("Jerry");
	clap.attack("Jerry");
	clap.attack("Jerry");
	clap.attack("Jerry");
	clap.attack("Jerry");

	clap.takeDamage(5);

	clap.beRepaired(1);
	clap.beRepaired(1);

	clap.takeDamage(7);
	clap.takeDamage(2);

	ClapTrap bob;

	bob = clap;

	return 0;
}
