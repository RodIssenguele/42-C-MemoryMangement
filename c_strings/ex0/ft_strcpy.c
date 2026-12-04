#include <unistd.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int	count_len(char *src)
{
	int	i;

	i = 0;

	while (src[i])
	{
		i++;
	}
	i++;
	return (i);
}

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;

	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*
int	main(void)
{
	char	*src = {"  eu vi um gato "};
	char	dest[count_len(src)];

	printf("%s", ft_strcpy(dest ,src));
	return (0);
}
*/
