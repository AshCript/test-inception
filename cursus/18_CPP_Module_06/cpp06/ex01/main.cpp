/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 12:10:06 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/15 18:50:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Data.hpp"
#include "Serializer.hpp"
#include <iostream>
#include <stdint.h>

int main(void)
{
    Data    *me = new Data("As Josvah");
    Data    other;

    other
        .setPseudo("Jane Doe")
        .setAge(26)
        .setWeight(86)
        .isMale(false);
        
    std::cout << *me << std::endl;
    uintptr_t   serialized_me_data = Serializer::serialize(me);
    Data    *deserialized_me_data = Serializer::deserialize(serialized_me_data);
    std::cout << *deserialized_me_data << std::endl;
    
    std::cout << other << std::endl;
    uintptr_t   serialized_other_data = Serializer::serialize(&other);
    Data    *deserialized_other_data = Serializer::deserialize(serialized_other_data);
    std::cout << *deserialized_other_data << std::endl;

    delete me;
    return (0);
}