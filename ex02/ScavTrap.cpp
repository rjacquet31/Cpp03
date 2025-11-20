#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
	std::cout << "ScavTrap: Default constructor called\n";
	this->_hit_points = 100;
	this->_energy_points = 50;
	this->_attack_damage = 20;
	this->_guardgate = false;
}

ScavTrap::ScavTrap(const std::string name) : ClapTrap(name)
{
	std::cout << "ScavTrap: Name constructor called\n";
	this->_hit_points = 100;
	this->_energy_points = 50;
	this->_attack_damage = 20;
	this->_guardgate = false;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
	std::cout << "ScavTrap: Copy constructor called\n";
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
	
	std::cout << "ScavTrap: Copy assignment constructor called\n";
	this->_name = other._name;
	this->_hit_points = other._hit_points;
	this->_energy_points = other._energy_points;
	this->_attack_damage = other._attack_damage;
	this->_guardgate = other._guardgate;
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap: Deconstructor called\n";
}

void ScavTrap::attack(const std::string &target)
{
	if (this->_energy_points > 0 && this->_hit_points > 0)
	{
		std::cout << "ScavTrap " << this->_name << " attacks " << target << ", causing " << _attack_damage << " points of damage!" << std::endl;
		this->_energy_points -= 1;
	}
	else
	{
		if (this->_energy_points == 0)
			std::cout << "ScavTrap doesn't have enough energy points for attack" << std::endl;
		else
			std::cout << this->_name << " dead, so he can't attack" << std::endl;
	}
}

void ScavTrap::guardGate()
{
	if (this->_guardgate == false)
	{
		std::cout << "ScavTrap: " << this->_name << " is now on Gate Keeper mode" << std::endl;
		this->_guardgate = true;
	}
	else
	{
		std::cout << "ScavTrap: " << this->_name << " is not anymore on Gate Keeper mode" << std::endl;
		this->_guardgate = false;
	}
}