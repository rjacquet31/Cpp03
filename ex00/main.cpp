#include "ClapTrap.hpp"

int main()
{
	ClapTrap a;
	
	ClapTrap b("Bob");

	ClapTrap c(b);

	ClapTrap d;
	d = b;

	b.attack("Target1");
	b.takeDamage(5);
	b.beRepaired(3);

	b.takeDamage(20);
	b.attack("Target2");
	b.beRepaired(5);

	a.attack("Enemy");
	a.takeDamage(3);
	a.beRepaired(1);

	c.attack("CloneTarget");

	return 0;
}
