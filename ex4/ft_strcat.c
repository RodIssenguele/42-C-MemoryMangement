#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

// the function must append src to dest and return the new dest
char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;

	while (dest[j])
	{
		j++;
	}
	while (src[i])
	{
		dest[j] = src[i];
		i++;
		j++;
	}
	dest[j] = '\0';

	return (dest);
}
/*
int	main(void)
{
	char	*src = {"eu vi um"};
	char	dest[13] = {" gato"};

	printf("%s", ft_strcat(dest, src));
	return (0);
}
*/
