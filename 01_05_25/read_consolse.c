#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

#define BUF_SIZE 4096

#define FILE_PATH "/dev/console"


int main(){

    int fd;
    char BUF[BUF_SIZE];

    if ( (fd = open(FILE_PATH, O_RDWR) < 0))
    {
	perror("open file");
    }
    else if (fd >= 0)
    {
	perror("open file");

	read(fd, BUF, BUF_SIZE);
	close(fd);
	printf("%s",BUF);
    }

}
