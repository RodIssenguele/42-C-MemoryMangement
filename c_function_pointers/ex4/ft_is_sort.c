#include <stdio.h>

// the function returns 1 if the array is in ascending or descending order 
//

int	ft_is_sort(int *tab, int length, int(*f)(int, int))
{
	int	i;
	int	result;
	int	direction;

	i = 0;
	result = 0;
	direction = 0;
	while (i < length - 1)
	{
		result = f(tab[i], tab[i + 1]);
		if (result != 0)
		{
			if (direction == 0)
			{
				if (result < 0)
					direction = -1;
				if (result > 0)
					direction = 1;
			}
			else if ((direction > 0 && result < 0) 
					|| (direction < 0 && result > 0))
				return (0);
		}
		i++;		
	}
	return (1);
}
/*
int	func(int a, int b)
{
	if (a < b)
		return (-1);
	if (a == b)
		return (0);
	else 
		return (1);
}

int	main(void)
{
	int	tab[] = {9, 8, 7, 6, 5, 5, 6, 3, 1}; 
	int	length = 9;

	printf("%d", ft_is_sort(tab, length, func));
	return (0);
}
*/
