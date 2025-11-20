#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
	ClapTrap a;
	ScavTrap s;
	ClapTrap b("Bob");

	ClapTrap c(b);

	ClapTrap d;
	d = b;

	b.attack("Target1");
	b.takeDamage(5);
	b.beRepaired(3);
	s.attack("demon");
	b.takeDamage(20);
	b.attack("Target2");
	b.beRepaired(5);
	s.guardGate();
	a.attack("Enemy");
	a.takeDamage(3);
	a.beRepaired(1);
	s.attack("demon");
	c.attack("CloneTarget");
	s.guardGate();

	return 0;
}
