/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 12:10:06 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/16 19:16:08 by as-rakot         ###   ########.fr       */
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
    
    std::cout << "======================================" << std::endl;
    std::cout << "|             TEST CASE 1            |" << std::endl;
    std::cout << "======================================\n" << std::endl;
    std::cout << "ADDRESS OF *me : " << me << std::endl;
    std::cout << "CONTENT OF *me : " << std::endl;
    std::cout << *me << std::endl;
    uintptr_t   serialized_me_data = Serializer::serialize(me);
    Data    *deserialized_me_data = Serializer::deserialize(serialized_me_data);
    std::cout << "ADDRESS OF *deserialised_me_data : " << deserialized_me_data << std::endl;
    std::cout << "CONTENT OF *deserialized_me_data : " << std::endl;
    std::cout << *deserialized_me_data << std::endl;
    if (me == deserialized_me_data)
        std::cout << "SERIALIZATION AND DESERIALIZATION SUCCEEDED!" << std::endl;
    else
        std::cout << "SERIALIZATION AND DESERIALIZATION FAILED!" << std::endl;
    
    std::cout << "======================================" << std::endl;
    std::cout << "|             TEST CASE 2            |" << std::endl;
    std::cout << "======================================\n" << std::endl;
    std::cout << "ADDRESS OF other : " << &other << std::endl;
    std::cout << "CONTENT OF other : " << std::endl;
    std::cout << other << std::endl;
    uintptr_t   serialized_other_data = Serializer::serialize(&other);
    Data    *deserialized_other_data = Serializer::deserialize(serialized_other_data);
    std::cout << "ADDRESS OF *deserialised_other_data : " << deserialized_other_data << std::endl;
    std::cout << "CONTENT OF *deserialized_other_data : " << std::endl;
    std::cout << *deserialized_other_data << std::endl;
    if (&other == deserialized_other_data)
        std::cout << "SERIALIZATION AND DESERIALIZATION SUCCEEDED!" << std::endl;
    else
        std::cout << "SERIALIZATION AND DESERIALIZATION FAILED!" << std::endl;

    delete me;
    return (0);
}