#include <unistd.h>
#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i])
	{
		unsigned char c1 = (unsigned char)s1[i];
		unsigned char c2 = (unsigned char)s2[i]; 
		if (c1 > c2)
		{
			return (1);
		}
		if (c1 < c2)
		{
			return (-1);
		}
		i++;
	}
	if (s1[i] == '\0' && s2[i] != '\0')
		return (-1);
	if (s1[i] != '\0' && s2[i] == '\0')
		return (1);
	return (0);
}
/*
int	main(void)
{
	char	*s1 = {"eu fui a escola"};
	char	*s2 = {"eu fui a escol"};
	//char	*s2 = {"eu nao fui"};
	printf("%d", ft_strcmp(s1, s2));
	return (0);
}
*/
