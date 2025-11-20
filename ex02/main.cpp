#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
	ClapTrap a;
	ScavTrap s;
	ClapTrap b("Bob");
	FragTrap f("Fragger");
	ClapTrap c(b);

	ClapTrap d;
	d = b;

	f.attack("lui");
	b.attack("Target1");
	b.takeDamage(5);
	b.beRepaired(3);
	s.attack("demon");
	b.takeDamage(20);
	b.attack("Target2");
	b.beRepaired(5);
	f.highFivesGuys();
	s.guardGate();
	a.attack("Enemy");
	a.takeDamage(3);
	a.beRepaired(1);
	f.takeDamage(100);
	f.highFivesGuys();
	s.attack("demon");
	c.attack("CloneTarget");
	s.guardGate();

	return 0;
}
