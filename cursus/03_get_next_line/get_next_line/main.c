#include <stdio.h>
#include "get_next_line.h"

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("/home/as-rakot/42/42-main-clone/cursus/03_get_next_line/get_next_line/file_test2.txt", O_RDONLY);
	if (fd == -1)
		return (1);
	//while (1)
	//{
		line = get_next_line(fd);
		//if (line == NULL)
		//	break;
		printf("Line 1 : %s\n", line);
		line = get_next_line(fd);
		printf("Line 2 : %s\n", line);
		line = get_next_line(fd);
		printf("Line 3 : %s\n", line);
		free(line);
		line = NULL;
	//}
	close(fd);
	return (0);
}
