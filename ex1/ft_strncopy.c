#include <stdio.h>
#include <unistd.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	int	i;

	i = 0;

	while(src[i] && n > 0)
	{
		dest[i] = src[i];
		i++;
		n--;
	}
	while (n > 0)
	{
		dest[i] = '\0';
		i++;
		n--;
	}
	return (dest);
}
/*
int	main(void)
{
	unsigned int	n;
	int	i;
	char	*src = {"eu f"};
	n = 5;
	char 	dest[n];
	i = 0;

	ft_strncpy(dest, src, n);
	while (dest[i])
	{
		write(1, &dest[i], 1);
		i++;
	}
	printf("\n%s", dest);
	return (0);
}
*/
