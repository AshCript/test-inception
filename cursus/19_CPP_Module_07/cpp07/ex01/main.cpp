/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/22 17:37:57 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/09 16:10:45 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <cstddef>
#include <exception>
#include "iter.hpp"

/**
 * START UTILITIES
 */

/**
 * START TEST CASE 1 : STRING.
 */
void	strtoupper(std::string &str)
{
	size_t	len(str.size());
	size_t	i(0);

	if (str.empty())
		return ;
	while (i < len)
	{
		if (str[i] >= 'a' and str[i] <= 'z')
			str[i] -= 32;
		i++;
	}
}
/**
 * END TEST CASE 1.
 */

/**
 * START TEST CASE 2 : CONST STRING.
 */

void	strshow(std::string const &str)
{
	std::cout << str << " ";
}

/**
 * END TEST CASE 2.
 */

/**
 * START TEST CASE 3 : STRING FUNCTOR.
 */

struct	StrToLowerFunctor
{
	void	operator()(std::string &str)
	{
		size_t	len(str.size());
		size_t	i(0);

		if (str.empty())
			return ;
		while (i < len)
		{
			if (str[i] >= 'A' and str[i] <= 'Z')
				str[i] += 32;
			i++;
		}
	}
};

/**
 * END TEST CASE 3.
 */

/**
 * START TEST CASE 4 : CONST STRING FUNCTOR.
 */

struct	StrShowFunctor
{
	void	operator()(std::string const &str)
	{
		std::cout << str << " ";
	}
};

/**
 * END TEST CASE 4.
 */

/**
 * TEST CASE 5 : INT.
 */

void	intPow(int &i)
{
	i *= i;
}

/**
 * END TEST CASE 5.
 */

/**
 * TEST CASE 6 : CONST INT.
 */

void	intShow(int const &i)
{
	std::cout << i << " ";
}

/**
 * END TEST CASE 6.
 */

/**
 * TEST CASE 7 :INT FUNCTOR
 */

struct	IntIncrementFunctor
{
	void	operator()(int &i)
	{
		i++;
	}
};

/**
 * END TEST CASE 7.
 */

/**
 * TEST CASE 8 : CONST INT FUNCTOR.
 */

struct	IntShowFunctor
{
	void	operator()(int const &i)
	{
		std::cout << i << " ";
	}
};

/**
 * END TEST CASE 8.
 */

/**
 * TEST CASE 9 : FLOAT.
 */

void	floatAbs(float &f)
{
	if (f < 0)
		f *= -1;
}

/**
 * END TEST CASE 9.
 */

/**
 * TEST CASE 10 : CONST FLOAT.
 */

void	floatShow(float const &f)
{
	std::cout << f << " ";
}

/**
 * END TEST CASE 10.
 */

/**
 * TEST CASE 11 : FLOAT FUNCTOR.
 */

struct	FloatDecrementFunctor
{
	void	operator()(float &f)
	{
		f -= 0.01;
	}
};

/**
 * END TEST CASE 11.
 */

/**
 * TEST CASE 12 : CONST FLOAT FUNCTOR.
 */

struct	FloatShowFunctor
{
	void	operator()(float const &f)
	{
		std::cout << f << " ";
	}
};

/**
 * END TEST CASE 12.
 */

/**
 * START TEST CASE 13 : PERSON CLASS
 */
class	Person
{
	private:
		std::string	_name;
		int			_age;

	public:
		Person(void) :
			_name("Unknown"),
			_age(0)
		{}

		Person(std::string name, int age) :
			_name(name),
			_age(age)
		{
			if (age < 0)
				throw std::runtime_error("Invalid Age Exception : Age cannot be negative.");
		}

		Person(Person const &other)
		{
			*this = other;
		}

		~Person(void)
		{}

		Person &operator=(Person const &other)
		{
			if (this != &other) {
				(*this)._name = other.getName();
				(*this)._age = other.getAge();
			}
			return (*this);
		}

		std::string getName(void) const
		{
			return ((*this)._name);
		}

		int 	getAge(void) const
		{
			return ((*this)._age);
		}

		void	setName(std::string name)
		{
			(*this)._name = name;
		}

		void	setAge(int age)
		{
			if (age < 0)
				throw std::runtime_error("Invalid Age Exception : Age cannot be negative.");
			(*this)._age = age;
		}
};

std::ostream &operator<<(std::ostream &o, Person const &p) {
    o << "Name : " << p.getName() << ", Age : " << p.getAge();
    return (o);
}

void personIncrementAge(Person &p) {
    p.setAge(p.getAge() + 1);
}

void personShow(Person const &p) {
    std::cout << "[" << p << "] ";
}

struct PersonResetFunctor {
    void operator()(Person &p) {
        p.setName("Reset");
        p.setAge(0);
    }
};

struct PersonShowFunctor {
    void operator()(Person const &p) {
        std::cout << "[" << p << "] ";
    }
};

/**
 * END TEST CASE 13.
 */

/**
 * END UTILITIES
 */


/**
 * TEST CASES
 */

void	testString(void)
{
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|            START TEST STRING             |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
	std::string array[] = {"antananarivo", "madagascar", "code", "campus"};
	std::cout << "\033[1m\033[34mContent of String Array :\033[0m" << std::endl;
	iter(array, 4, strshow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating String Array : changing to Upper Case.\033[0m" << std::endl;
	iter(array, 4, strtoupper);
	std::cout << "\033[1m\033[34mContent of String Array after update (using a Functor) :\033[0m" << std::endl;
	StrShowFunctor	str_show_functor;
	iter(array, 4, str_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating String Array : changing to Lower Case.\033[0m" << std::endl;
	StrToLowerFunctor	str_to_lower_functor;
	iter(array, 4, str_to_lower_functor);
	std::cout << "\033[1m\033[34mContent of String Array after update (using a Functor) :\033[0m" << std::endl;
	iter(array, 4, str_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|             END TEST STRING              |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}

void	testConstString(void)
{
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|          START TEST CONST STRING         |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
	std::string const array[] = {"antananarivo", "madagascar", "code", "campus"};
	std::cout << "\033[1m\033[34mContent of const String Array :\033[0m" << std::endl;
	iter(array, 4, strshow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mContent of const String Array (using a Functor) :\033[0m" << std::endl;
	StrShowFunctor	str_show_functor;
	iter(array, 4, str_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|          END TEST CONST STRING           |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}

void	testInt()
{
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|              START TEST INT              |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
	int	array[] = {2, 3, 5, 7, 11};
	std::cout << "\033[1m\033[34mContent of int Array :\033[0m" << std::endl;
	iter(array, 5, intShow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating int Array : changing to its pow value.\033[0m" << std::endl;
	iter(array, 5, intPow);
	std::cout << "\033[1m\033[34mContent of int Array after update (using a Functor) :\033[0m" << std::endl;
	IntShowFunctor	int_show_functor;
	iter(array, 5, int_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating int Array : changing to its increment value.\033[0m" << std::endl;
	IntIncrementFunctor	int_increment_functor;
	iter(array, 5, int_increment_functor);
	std::cout << "\033[1m\033[34mContent of int Array after update (using a Functor) :\033[0m" << std::endl;
	iter(array, 5, int_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|               END TEST INT               |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}

void	testConstInt()
{
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|            START TEST CONST INT          |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
	int	const array[] = {2, 3, 5, 7, 11};
	std::cout << "\033[1m\033[34mContent of const int Array :\033[0m" << std::endl;
	iter(array, 5, intShow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mContent of const int Array (using a Functor) :\033[0m" << std::endl;
	IntShowFunctor	int_show_functor;
	iter(array, 5, int_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|            END TEST CONST INT            |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}

void	testFloat()
{
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|             START TEST FLOAT             |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
	float	array[] = {26.5, -32.06, 4.2, 0.42, -0.42};
	std::cout << "\033[1m\033[34mContent of float Array :\033[0m" << std::endl;
	iter(array, 5, floatShow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating float Array : changing to its absolute value.\033[0m" << std::endl;
	iter(array, 5, floatAbs);
	std::cout << "\033[1m\033[34mContent of float Array after update (using a Functor) :\033[0m" << std::endl;
	FloatShowFunctor	float_show_functor;
	iter(array, 5, float_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating float Array : changing to its decrement value.\033[0m" << std::endl;
	FloatDecrementFunctor	float_decrement_functor;
	iter(array, 5, float_decrement_functor);
	std::cout << "\033[1m\033[34mContent of float Array after update (using a Functor) :\033[0m" << std::endl;
	iter(array, 5, float_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|              END TEST FLOAT              |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}

void	testConstFloat()
{
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|          START TEST CONST FLOAT          |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
	float const	array[] = {26.5, -32.06, 4.2, 0.42, -0.42};
	std::cout << "\033[1m\033[34mContent of const float Array :\033[0m" << std::endl;
	iter(array, 5, floatShow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mContent of const float Array (using a Functor) :\033[0m" << std::endl;
	FloatShowFunctor	float_show_functor;
	iter(array, 5, float_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34m==========================================" << std::endl;
	std::cout << "|          END TEST CONST FLOAT          |" << std::endl;
	std::cout << "==========================================\033[0m" << std::endl;
}

void	testObject()
{
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|            START TEST OBJECT             |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
	Person	persons[] = { Person("John Doe", 25), Person("Jane Doe", 30), Person("Ada Lovelace", 22) };
	std::cout << "\033[1m\033[34mContent of Person Array :\033[0m" << std::endl;
	iter(persons, 3, personShow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating Person Array : changing ot its increment age value.\033[0m" << std::endl;
	iter(persons, 3, personIncrementAge);
	std::cout << "\033[1m\033[34mContent of Person Array after increment :\033[0m" << std::endl;
	iter(persons, 3, personShow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating Person Array : Resetting data (using functor).\033[0m" << std::endl;
	PersonResetFunctor	person_reset_functor;
	iter(persons, 3, person_reset_functor);
	std::cout << "\033[1m\033[34mContent of Person Array after reset (using functor) :\033[0m" << std::endl;
	PersonShowFunctor	person_show_functor;
	iter(persons, 3, person_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|             END TEST OBJECT              |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}

void	testConstObject(void)
{
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|          START TEST CONST OBJECT         |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
	Person	persons[] = { Person("John Doe", 25), Person("Jane Doe", 30), Person("Ada Lovelace", 22) };
	std::cout << "\033[1m\033[34mContent of Const Person Array :\033[0m" << std::endl;
	iter(persons, 3, personShow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mContent of Const Person Array (using functor) :\033[0m" << std::endl;
	PersonShowFunctor show;
	iter(persons, 3, show);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|           END TEST CONST OBJECT          |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}

void	testErrorString(void)
{
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|         START TEST ERROR STRING          |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
	std::string array[] = {"antananarivo", "madagascar", NULL, "campus"};
	std::cout << "\033[1m\033[34mContent of String Array :\033[0m" << std::endl;
	iter(array, 4, strshow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating String Array : changing to Upper Case.\033[0m" << std::endl;
	iter(array, 4, strtoupper);
	std::cout << "\033[1m\033[34mContent of String Array after update (using a Functor) :\033[0m" << std::endl;
	StrShowFunctor	str_show_functor;
	iter(array, 4, str_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating String Array : changing to Lower Case.\033[0m" << std::endl;
	StrToLowerFunctor	str_to_lower_functor;
	iter(array, 4, str_to_lower_functor);
	std::cout << "\033[1m\033[34mContent of String Array after update (using a Functor) :\033[0m" << std::endl;
	iter(array, 4, str_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|          END TEST ERROR STRING           |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}

void	testErrorObject()
{
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|         START TEST ERROR OBJECT          |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
	Person	persons[] = { Person("John Doe", 25), Person("Jane Doe", -42), Person("Ada Lovelace", 22) };
	std::cout << "\033[1m\033[34mContent of Person Array :\033[0m" << std::endl;
	iter(persons, 3, personShow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating Person Array : changing ot its increment age value.\033[0m" << std::endl;
	iter(persons, 3, personIncrementAge);
	std::cout << "\033[1m\033[34mContent of Person Array after increment :\033[0m" << std::endl;
	iter(persons, 3, personShow);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34mUpdating Person Array : Resetting data (using functor).\033[0m" << std::endl;
	PersonResetFunctor	person_reset_functor;
	iter(persons, 3, person_reset_functor);
	std::cout << "\033[1m\033[34mContent of Person Array after reset (using functor) :\033[0m" << std::endl;
	PersonShowFunctor	person_show_functor;
	iter(persons, 3, person_show_functor);
	std::cout << std::endl;
	std::cout << "\033[1m\033[34m============================================" << std::endl;
	std::cout << "|          END TEST ERROR OBJECT           |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}

int	main(void)
{
	try
	{
		testString();
	} catch (std::exception const &e) 
	{
		std::cerr << "\033[1m\033[31mError: " << e.what() << "\033[0m" << std::endl;
	}
	try
	{
		testConstString();
	} catch (std::exception const &e) 
	{
		std::cerr << "\033[1m\033[31mError: " << e.what() << "\033[0m" << std::endl;
	}
	try
	{
		testInt();
	} catch (std::exception const &e) 
	{
		std::cerr << "\033[1m\033[31mError: " << e.what() << "\033[0m" << std::endl;
	}
	try
	{
		testConstInt();
	} catch (std::exception const &e) 
	{
		std::cerr << "\033[1m\033[31mError: " << e.what() << "\033[0m" << std::endl;
	}
	try
	{
		testFloat();
	} catch (std::exception const &e) 
	{
		std::cerr << "\033[1m\033[31mError: " << e.what() << "\033[0m" << std::endl;
	}
	try
	{
		testConstFloat();
	} catch (std::exception const &e) 
	{
		std::cerr << "\033[1m\033[31mError: " << e.what() << "\033[0m" << std::endl;
	}
	try
	{
		testObject();
	} catch (std::exception const &e) 
	{
		std::cerr << "\033[1m\033[31mError: " << e.what() << "\033[0m" << std::endl;
	}
	try
	{
		testConstObject();
	} catch (std::exception const &e) 
	{
		std::cerr << "\033[1m\033[31mError: " << e.what() << "\033[0m" << std::endl;
	}
	try
	{
		testErrorString();
	} catch (std::exception const &e) 
	{
		std::cerr << "\033[1m\033[31mError: " << e.what() << "\033[0m" << std::endl;
	}
	try
	{
		testErrorObject();
	} catch (std::exception const &e) 
	{
		std::cerr << "\033[1m\033[31mError: " << e.what() << "\033[0m" << std::endl;
	}
	return (0);
}
