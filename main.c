/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: embostan <embostan@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 16:36:26 by embostan          #+#    #+#             */
/*   Updated: 2026/03/25 20:01:22 by embostan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>

void print_line(void)
{
    printf("--------------------------------------------------\n");
}

int main(void)
{
    int mine;
    int real;

    // 1. SIMPLE TESTS (PDF sayfa 3: %s, %p, %d, %%) [cite: 58, 59]
    print_line();
    printf("TEST 1: Basit Donusumler (%%s, %%p, %%d, %%%%)\n");
    mine = ft_printf("Mine: %s | %p | %d | %%\n", "42", &mine, -42);
    real = printf("Real: %s | %p | %d | %%\n", "42", &mine, -42);
    printf("Return -> Mine: [%d] | Real: [%d]\n", mine, real);

    // 2. MULTIPLE ARGUMENTS (PDF sayfa 3: Aynı tipte coklu arguman) [cite: 64, 65]
    print_line();
    printf("TEST 2: Coklu Arguman Kullanimi\n");
    mine = ft_printf("Mine: %d %d %d %d\n", 1, 2, 3, 4);
    real = printf("Real: %d %d %d %d\n", 1, 2, 3, 4);
    printf("Return -> Mine: [%d] | Real: [%d]\n", mine, real);

    // 3. SLIGHTLY COMPLICATED (PDF sayfa 3: %i, %u, %x, %X, %c) [cite: 70]
    print_line();
    printf("TEST 3: Karma Donusumler (%%i, %%u, %%x, %%X, %%c)\n");
    mine = ft_printf("Mine: %i | %u | %x | %X | %c\n", -1, 4294967295U, 255, 255, 'A');
    real = printf("Real: %i | %u | %x | %X | %c\n", -1, 4294967295U, 255, 255, 'A');
    printf("Return -> Mine: [%d] | Real: [%d]\n", mine, real);

    // 4. COMPLICATED (PDF sayfa 3: Farklı boyutlar ve karısık sıralar) [cite: 74, 75]
    print_line();
    printf("TEST 4: Karisik Sıralama (char, int, string, pointer)\n");
    mine = ft_printf("Mine: %c %d %s %p %x\n", 'Z', 10, "Ecole42", NULL, 0xabc);
    real = printf("Real: %c %d %s %p %x\n", 'Z', 10, "Ecole42", NULL, 0xabc);
    printf("Return -> Mine: [%d] | Real: [%d]\n", mine, real);

    // 5. NULL STRING & MIN/MAX INT (PDF sayfa 2: Segfault ve limit kontrolu)
    print_line();
    printf("TEST 5: Limitler ve NULL Koruması\n");
    mine = ft_printf("Mine: %s | %d | %d\n", (char *)NULL, INT_MIN, INT_MAX);
    real = printf("Real: %s | %d | %d\n", (char *)NULL, INT_MIN, INT_MAX);
    printf("Return -> Mine: [%d] | Real: [%d]\n", mine, real);
    print_line();

    return (0);
}
