#include <stdio.h>
#include "encode.h"
#include "types.h"

/* Function Definitions */

/* Get image size
 * Input: Image file ptr
 * Output: width * height * bytes per pixel (3 in our case)
 * Description: In BMP Image, width is stored in offset 18,
 * and height after that. size is 4 bytes
 */
uint get_image_size_for_bmp(FILE *fptr_image)
{
    uint width, height;
    // Seek to 18th byte
    fseek(fptr_image, 18, SEEK_SET);

    // Read the width (an int)
    fread(&width, sizeof(int), 1, fptr_image);
    printf("width = %u\n", width);

    // Read the height (an int)
    fread(&height, sizeof(int), 1, fptr_image);
    printf("height = %u\n", height);

    // Return image capacity
    return width * height * 3;
}

/* 
 * Get File pointers for i/p and o/p files
 * Inputs: Src Image file, Secret file and
 * Stego Image file
 * Output: FILE pointer for above files
 * Return Value: e_success or e_failure, on file errors
 */

Status read_and_validate_encode_args(char *argv[], EncodeInfo *encInfo)
{
    //check argv[2] is a ".bmp" file
    if (strstr(argv[2], ".bmp") == NULL)
    {
        fprintf(stderr, "ERROR: Invalid file format for source image. Expected .bmp file.\n");
        return e_failure;
    }
    else
    {
        encInfo->src_image_fname = argv[2];
    }
    //check the file is present 
    // encInfo *fptr_src_image fopen( , );
    //->if file is not present ,print error,return e_failure

    //check the argv[3] is present or not
    //ecoinfo -> fptr_secret=fopen();
    //->if the file is not present, print error ,return e_failure
    //strcpy(extn_secrete_file,)

    //check the argv[4] is passed or not
    //->If not passed ,stego_image_fname="default.bmp";
    //->If passed ,==>check the f-ile name is ".bmp"
    //if no, print error,return e_failure
    //fptr_stego_image=fopen();

    //return e_success

}

Status do_encoding(EncodeInfo *encInfo)
{
    //call check_capacity(encInfo)==e_failure
    //->print error ,return e_failure
    //call copy_bmp_header(fptr_src_fptr_dest_image)==e_failure
    //->print error ,return e_failure
    //call encode_magic_string(magic_string,encInfo)==e_failure
    //->print error ,return e_failure

    //Status encode_secret_file_extn(strlen(extn_file_extn), encInfo)==e_failure
    //->print error ,return e_failure

    //Status encode_secret_file_size(long file_size, EncodeInfo *encInfo);

}
Status check_capacity(EncodeInfo *encInfo)
{
    //image_capacity=get_image_size_for_bmp(fptr_src_image);
    //size_secret_file=get_file_size(FILE *fptr)
    //check image_capacity> ((size_secret_file +14 )*8)
    //   if yes return e_success else e_failure
}
uint get_file_size(FILE *fptr)
{
    //fseek(seekEnd),return ftell()
    fseek()
}
Status copy_bmp_header(FILE *fptr_src_image, FILE *fptr_dest_image)
{
    //read char buff[54];
    //read 54 bytes from src_image
    //write buff of 54 bytes to dest_image
    //return e_success
}

Status encode_magic_string(const char *magic_string, EncodeInfo *encInfo)
{
    //char buff[8];
    //A loop for magic_string len times
    //==>read 8 bytes of data from src_image
    //==>call encode_byte_to_lsb(magic_string[0],buff)
    //==>write the buff to dest_image
    //return e_success
}
Status encode_byte_to_lsb(char data, char *image_buffer)
{
    //a loop for 8 times(n=7,i=0)
    //==get nth bit
    //==>if set bit,buff[i]=buff[i] | 1
    //if set bit,buff[i]=buff[i] & ~1
    //==>return e success
}
Status encode_size_secret_file_extn(long size,EncodeInfo *encoInfo)
{
    //char buff[32]
    //read 32 byte from src_image to buff
    //call encode_size_to_lsb(size,buff)
    //write 32 bytes from buff to dest_image
    //return e_success
}

Status encode_size_to_lsb(char size, char *image_buffer)
{
    //a loop for 32 times(n=7,i=0)
    //==get nth bit
    //==>if set bit,buff[i]=buff[i] | 1
    //if set bit,buff[i]=buff[i] & ~1
    //==>return e success
}

Status encode_secret_file_extn(const char *file_extn, EncodeInfo *encInfo)
{
    //char buff[8]
    //loop for file_extn len
    //==>read 8 bytes from src_image to buff
    //==>call encode_byte_to lsb(file_extn[],buff)
    //write 8 bytes of buff to dest_image
    //return e_success
}
Status encode_secret_file_size(uint file_size, EncodeInfo *encInfo)
{
    //char buff[32]

}