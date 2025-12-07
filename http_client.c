#include <stdio.h>
#include <sys/socket.h>
#include <string.h>

/* Print body of response 
* Use HTTP GET method
* Client must include Host: header
* return 0 on sucess non-zero on failure
* Shoule follow 301 302 redirects, print on stderr "Redirected to : http://blah.com/blah"
* Print stderr message if try to go https sites
    */

int filterInput(char *input){
    if (strncmp(input, "http://", 7) !=0){
        return 1; 
    } 
    return 0;
}


int main(int argv, char **argc) {
    
    if (argv != 2){
        fprintf(stderr, "Only need one argument, a valid URL\n");
        return 1;
    }     
    /* filter url input */
    char *input = argc[1];
    if (filterInput(input) == 1){
        fprintf(stderr, "Not URL\n");
        return 1;
    }
    printf("Number of arguments: %d, Name of second argument: %s\n", argv, input);
    return 0;
}
