/************************************************************************
 * libraries
 ************************************************************************/
// should always be there ...
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// socket/bind/listen/accept
#include <arpa/inet.h>
#include <sys/socket.h>
#include <netinet/in.h>

// read/write/close
#include <sys/uio.h>
#include <sys/types.h>
#include <unistd.h>

#include <netdb.h>

#include <string.h>

/************************************************************************
 * preprocessor directives
 ************************************************************************/
#define SERVER_ADDR "time-a.nist.gov" // NIST daytime server
#define PORT "13"             //daytime  port

// I cannot let go of the old-fashioned way :) - for readability ...
#define FALSE false
#define TRUE !false
