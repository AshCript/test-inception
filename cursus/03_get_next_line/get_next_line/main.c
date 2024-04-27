#include <stdio.h>
#include "get_next_line.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}
void	ft_putstr(char *str)
{
	while(*str != '\0')
		ft_putchar(*(str++));
}

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("/home/as-rakot/42/42-main-clone/cursus/03_get_next_line/get_next_line/file_test0.txt", O_RDONLY);
	if (fd == -1)
		return (1);
	//while (1)
	//{
		line = get_next_line(fd);
		//if (line == NULL)
		//	break;
		ft_putstr(line);
		free(line);
		//break;
	//}
	//line = get_next_line(fd);
          //if (line == NULL)
          //    break;
    //      ft_putstr(line);
	//	  ft_putstr("aaa");
      //    free(line);
	close(fd);
	return (0);
}
