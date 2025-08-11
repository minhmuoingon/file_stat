// include header files
#include "swc_1.h"



// local constants



//local data type



// local variables



// local function prototype








// global function definition
int main(int argc, char *argv [])
{
    if( argc<2)
    {
        printf("\n\t\tFBI WARNING !!!!! \t\t");
        printf("\n ===> Please Input Path");
        printf("\n ===> Usage: ./filestat <file_path> \n");
        return 1;
    }
    for(int i=1; i< argc; ++i)
    {
        printf("i= %d \t S= %s",i,argv[i]); // log. run ko dung.
        print_file_info(argv[i]);
        

    }
    return 0;
}


