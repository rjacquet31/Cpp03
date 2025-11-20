#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
	std::cout << "FragTrap: Default constructor called\n";
	this->_hit_points = 100;
	this->_energy_points = 50;
	this->_attack_damage = 20;
}

FragTrap::FragTrap(const std::string name) : ClapTrap(name)
{
	std::cout << "FragTrap: Name constructor called\n";
	this->_hit_points = 100;
	this->_energy_points = 100;
	this->_attack_damage = 30;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
	std::cout << "FragTrap: Copy constructor called\n";
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
	
	std::cout << "FragTrap: Copy assignment constructor called\n";
	this->_name = other._name;
	this->_hit_points = other._hit_points;
	this->_energy_points = other._energy_points;
	this->_attack_damage = other._attack_damage;
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap: Deconstructor called\n";
}

void FragTrap::attack(const std::string &target)
{
	if (this->_energy_points > 0 && this->_hit_points > 0)
	{
		std::cout << "FragTrap " << this->_name << " attacks " << target << ", causing " << _attack_damage << " points of damage!" << std::endl;
		this->_energy_points -= 1;
	}
	else
	{
		if (this->_energy_points == 0)
			std::cout << "FragTrap doesn't have enough energy points for attack" << std::endl;
		else
			std::cout << this->_name << " dead, so he can't attack" << std::endl;
	}
}

void FragTrap::highFivesGuys(void)
{
	if (this->_hit_points > 0)
		std::cout << "FragTrap wants to do an high five!" << std::endl;
	else
		std::cout << "FragTrap wants to do an high five, but he is dead" << std::endl;
}