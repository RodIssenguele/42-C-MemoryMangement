#include <stdio.h>

// the func ft_any will return 1 if at leat one element of the array returns a value diferent than 0
// so in the ft_any i have to call f with a parameter of the array and if that call does not return 0,  the function ft_any returns 1
int	ft_any(char **tab, int(*f)(char*))
{
	int	i;

	i = 0;
	while (tab[i])
	{
		if (f(tab[i]) != 0)
			return (1);
			
		i++;
	}
	return (0);
}
/*
// if it finds the char 'a' in the array return 1
int	is_a(char *arr)
{
	int	i;

	i = 0;

	while (arr[i])
	{
		if(arr[i] == 'a')
		{
			return (1);
		}
		i++;
	}
	return (0);
}

int	main(void)
{
	char	*tab[] = {"qwertbf", "hbaigtv", NULL};

	printf("%d", ft_any(tab, is_a));

	return (0);

}
*/
