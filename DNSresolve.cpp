#include <iostream>
#include <cstdio>
#include <netdb.h>       //  gethostbyname
#include <arpa/inet.h>   //  inet_ntoa
#include <netinet/in.h>  //  struct in_addr
using namespace std;

bool validConecction( const char *hostname){
    struct hostent *hostInfo;
    //
    hostInfo = gethostbyname(hostname);
    if(hostInfo == NULL){
        return false;
    }
    else {
        return true;
    }
}
int main(int argc, char *argv[])
{
    if (argc != 2 ) {
        fprintf(stderr, "Usage: %s <hostname>\n", argv[0]);
        return 1;
    }
    if (validConecction(argv[1]) == false ) {
        fprintf(stderr, "Connection refused '%s ' invalid host or argument error ", argv[1]);
    }
    else {
        printf("Connection established \n ");

        struct hostent *param;

        param = gethostbyname(argv[1]);
        //ip for *char
        char *ip = inet_ntoa(*(struct in_addr *) param->h_addr);
        printf("ip %s\n ", ip);

    }



    return 0;
}
