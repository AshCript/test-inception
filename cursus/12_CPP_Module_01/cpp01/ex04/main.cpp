/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 17:47:41 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/23 14:57:54 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>
#include <cstring>



void	process(std::ifstream *file, std::ofstream *file_rep, std::string s1,
	std::string s2)
{
	std::string	line;
	size_t		index;
	std::string	all;

	std::getline(*file, line);
	if (!(*file).eof())
	{
		while (true)
		{
			if (!line.empty())
				all.append(line);
			if (std::getline(*file, line))
				all.append("\n");
			else
			{
				if (line.empty())
					all.append("\n");
				break ;
			}
		}
		index = 0;
		while ((index = all.find(s1, index)) != std::string::npos)
		{
			all.erase(index, s1.length());
			all.insert(index, s2);
			index += s2.length();
		}
		*file_rep << all;
	}
	(*file).close();
	(*file_rep).close();
}

void	print_man(std::string pg_name)
{
	std::cerr
		<< "[USAGE] " << pg_name << " <filename> <s1> <s2>." << std::endl;
	std::cerr
		<< "[FEATURE] It replaces each occurrence of \
			string s1 with string s2\n" << std::endl;
	std::cerr
		<< "<filename>: The name of the file to be treated.\n"
		<< "<s1>:       String to be replaced.\n"
		<< "<s2>:       The new string that replaces string s1." << std::endl;
}

bool	is_new_file_created(std::ofstream *file, std::string filename)
{
	(*file).open((filename + ".replace").c_str());
	if (!(*file))
	{
		std::cerr << "[ERROR] File "
			<< filename << ".replace error : " << std::strerror(errno) << std::endl;
		return (false);
	}
	if (!(*file).is_open())
	{
		std::cerr << "[ERROR] Unable to open file "
		<< filename << ".replace : " << std::strerror(errno) << std::endl;;
		return (false);
	}
	return (true);
}

bool	is_valid_filename(std::ifstream *file, std::string filename)
{
	(*file).open(filename.c_str());
	if (!(*file))
	{
		std::cerr
			<< "[ERROR] File " << filename << " : "
			<< std::strerror(errno) << std::endl;
		return (false);
	}
	if (!(*file).is_open())
	{
		std::cerr
			<< "[ERROR] Unable to open file " << filename << " : "
			<< std::strerror(errno) << std::endl;
		return (false);
	}
	return (true);
}

bool	is_valid_args(int argc, std::string pg_name, std::string filename, std::string s1)
{
	if (argc != 4)
	{
		std::cerr << "[ERROR] Incorrect number of arguments!" << std::endl;
		print_man(pg_name);
		return (false);
	}
	if (filename.empty())
	{
		std::cerr << "[ERROR] Filename can't be an empty string." << std::endl;
		print_man(pg_name);
		return (false);
	}
	if (s1.empty())
	{
		std::cerr << "[ERROR] Incorrect value of string s1! "
		 << "It cannot be an empty string." << std::endl;
		print_man(pg_name);
		return (false);
	}
	return (true);
}

int	main(int argc, char **argv)
{
	std::ifstream	file;
	std::ofstream	file_rep;
	std::string		filename;
	std::string		s1;
	std::string		s2;

	if (argv[1])
		filename = argv[1];
	if (argv[2])
		s1 = argv[2];
	if (argv[3])
		s2 = argv[3];
	if (!is_valid_args(argc, argv[0], filename, s1))
		return (1);
	if (!is_valid_filename(&file, filename))
		return (1);
	if (!is_new_file_created(&file_rep, filename))
	{
		file.close();
		return (1);
	}
	process(&file, &file_rep, s1, s2);
	return (0);
}