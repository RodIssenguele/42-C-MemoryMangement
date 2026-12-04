#include <stdio.h>
#include <unistd.h>

int	len(char *to_find)
{
	int	i;

	i = 0;

	while (to_find[i])
	{
		i++;
	}
	return (i);
}

char *ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;
	int	count;
	int	length;

	i = 0;
	count = 0;
	length = len(to_find);
	if (to_find[i] == '\0')
		return (str);
	while (str[i])
	{
		j = 0;
		while (to_find[j])
		{
			count = 0;
			while (str[i + j] == to_find[j] && to_find[j])
			{
				j++;
				count++;
			}
			if (count == length)
				return (&str[i]);
			else 
				break;
		}
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
	char str[] = "eu vi um gato";
	char to_find[] = "um";

	printf("%s", ft_strstr(str, to_find));
	return (0);
}
*/
