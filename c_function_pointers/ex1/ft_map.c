#include <stdio.h>
#include <stdlib.h>

int *ft_map(int	*tab, int length, int(*f)(int))
{
	int	i;
	int	*int_arr;

	i = 0;
	int_arr = malloc(length * sizeof(int));
	if (int_arr == NULL)
		return (NULL);
	while (i < length)
	{
		int_arr[i] = tab[i];
		i++;
	}
	i = 0;
	while (i < length)
	{
		int_arr[i] = f(int_arr[i]);
		i++;
	}
	return (int_arr);
}
/*
int	double_it(int nb)
{
	nb = nb * 2;

	return (nb);
}

int	main(void)
{
	int	tab[5] = {0, 1, 2, 3, 4};
	int	length = 5;
	int 	i = 0;	
	int	*arr = ft_map(tab, length, double_it);

	if (arr == NULL)
		return (1);
	while (i < length)
	{
		printf("%d", arr[i]);
		i++;
	}
	free(arr);
	return (0);
}
*/
