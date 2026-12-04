#include <unistd.h>
#include <stdio.h>

int ft_strncmp(char *s1, char *s2, unsigned int n)
{
	int     i;

	i = 0;
	while ((s1[i] && s2[i]) && n > 0)
	{
		unsigned char c1 = (unsigned char)s1[i];
		unsigned char c2 = (unsigned char)s2[i];
		if (c1 > c2)
			return (1);
		if (c1 < c2)
			return (-1);
		i++;
		n--;		
	}
	if (n == 0)
		return (0);
	if (s1[i] == '\0' && s2[i])
		return (-1);
	if (s2[i] == '\0' && s1[i])
		return (1);
	return (0);
}
/*
int	main(void)
{
	unsigned int n;
	char	*s1 = {"cats"};
	//char  *s2 = {"eu fui a escola"};
	char    *s2 = {"cat"};
	n = 3;
	printf("%d", ft_strncmp(s2, s1, n));
	return (0);
}
*/
