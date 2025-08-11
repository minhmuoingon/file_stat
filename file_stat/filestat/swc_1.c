// include header files
#include <swc_1.h>


// local constants


//local data type


// local variables

// local function prototype

/*
  This Function responsible to print path input by user 
*/



/*
  Path:..

*/
#include <stdint.h>
void print_file_info(const char *path){
    
    printf("\n\t\t=============================\n");
    printf("\n-> Your Path input: %s \n",path);
    struct stat st;
    lstat(path, &st);
    printf("-> File: mode_hex: %x, Type: ", st.st_mode );
    if (S_ISREG(st.st_mode))
        printf("Regular File\n");
    else if (S_ISDIR(st.st_mode))
        printf("Directory\n");
    else if (S_ISLNK(st.st_mode))
        printf("Symbolic Link\n");
    else
        printf("Other\n");
    
    printf("-> Byte %zu",st.st_size);
    printf("\n-> Last time: %s", ctime(&st.st_ctime));

    printf("\n\t\t=============================\n");


}





// global function definition

void Function_From_SWC1(void)
{
    printf("I am from SWC1\r\n");
}