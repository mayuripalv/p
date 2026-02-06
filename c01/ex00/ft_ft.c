/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ft.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mayuripalve <mayuripalve@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 19:38:47 by mayuripalve       #+#    #+#             */
/*   Updated: 2026/02/06 20:40:49 by mayuripalve      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
void    ft_ft(int *nbr)
{
   *nbr = 42;
}

int main(void)
{
int n;
char c1;
char c2;

n = 0;
ft_ft(&n);

/* Convert 42 to characters to print with write */
c1 = (n / 10) + '0';
c2 = (n % 10) + '0';

write(1, &c1, 1);
write(1, &c2, 1);
write(1, "\n", 1);

return 0;


}
