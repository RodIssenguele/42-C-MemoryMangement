#include <stdio.h>

//the function will return the number of elements of the array. from the array that does not return 0 from the function f
//

int	ft_count_if(char **tab, int length, int(*f)(char*))
{
	int	i;
	int	j;
	int	k;

	i = 0;
	j = 0;
	k = 0;
	while (k < length)
	{
		if (f(tab[i]) != 0)
			j++;
		i++;
		k++;
	}
	return (j);
}
/*
int	is_a(char *array)
{
	int	i;

	i = 0;

	while (array[i])
	{
		if (array[i] == 'a')
			return (1);
		i++;
	}
	return (0);
}

int	main()
{
	char	*tab[] = {"conter", "elmentos"};
	int	length = 2;

	printf("%d", ft_count_if(tab, length, is_a));
	return (0);
}
*/
