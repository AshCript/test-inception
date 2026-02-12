/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 19:06:22 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/12 19:22:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

class Base
{
    private:
        Base(void);
        Base(Base const &other);
        Base    &operator=(Base const &other);

    public:
        virtual ~Base(void);

        Base * generate(void);
        void identify(Base* p);
        void identify(Base& p);
};