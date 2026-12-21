#include "client.h"

/************************************************************************
 * MAIN
 ************************************************************************/
int main(void)
{
	
	int client_socket;                  // client side socket

	
	
	char c;

	struct addrinfo hints;
	struct addrinfo *server_info;

	printf("Daytime client\n");

	// create an unnamed socket
	if ((client_socket = socket(AF_INET, SOCK_STREAM, 0)) == -1) {
		perror("Error creating socket");
		exit(EXIT_FAILURE);
	}

	memset(&hints, 0, sizeof(hints));
	hints.ai_family = AF_INET;
	hints.ai_socktype = SOCK_STREAM;





	if(getaddrinfo(SERVER_ADDR, PORT, &hints, &server_info)!=0)
	{

		fprintf(stderr, "error getting server address\n");
		exit(EXIT_FAILURE);
	
	}
	// connect to server socket
	if (connect(client_socket, server_info->ai_addr, server_info->ai_addrlen) == -1)
	{
		perror("Error connecting to server!\n");
		exit(EXIT_FAILURE);
	}

	while(read(client_socket, &c, sizeof(char)) > 0)
	{
		printf("%c", c);


		if (c == '*')
		{
		
			break;
		}



	}

	printf("\n");

	close(client_socket);
	freeaddrinfo(server_info);

	return EXIT_SUCCESS;
}

