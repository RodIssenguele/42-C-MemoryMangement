#include <stdio.h>

// a function that reads the initial portion of the string pointed - read the numbers and skip the letters return the numbers while there is no letters 
// if the '-' is odd the number is negeative, if is even the number is positive 
// the function reads the string until it encounters a non digit char 
// the string can start with empty spaces, read over the empty spaces 

int	count_minus(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\v' || str[i] == '\f' || str[i] == '\r')
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			count++;
		i++;
	}
	return (count);
}

int	ft_atoi(char *str)
{
	int	i;
	int	sign;
	int	number;

	i = 0;
	sign = count_minus(str);
	number = 0;
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\v' || str[i] == '\f' || str[i] == '\r')
		i++;
	while (str[i] == '-' || str[i] == '+')
		i++;
	while (str[i] >= '0' && str[i] <= '9')
	{
		number = number * 10 + (str[i] - '0');
		i++;
	}
	if (sign % 2 == 1)
	{
		number = number * -1;
	}
	return (number);
}

int	main(void)
{
	char	*str = {"  --+-+12 34ab567"};
	// expected return -1234 odd minus signs
	
	printf("%d", ft_atoi(str));	

	return (0);
}
