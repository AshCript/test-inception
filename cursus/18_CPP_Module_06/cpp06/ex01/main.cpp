/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 12:10:06 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/08 18:02:40 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Data.hpp"
#include "Serializer.hpp"
#include <iostream>
#include <stdint.h>

int main(void)
{
    Data    *me = new Data("As Josvah");
    Data    *other = new Data("Jane Doe", 26, 86, false);

    std::cout << *me << std::endl;
    std::cout << *other << std::endl;
    
    uintptr_t   serialized_data = Serializer::serialize(me);
    Data    *deserialized_data = Serializer::deserialize(serialized_data);
    std::cout << *deserialized_data << std::endl;
    delete me;
    delete other;
    return (0);
}