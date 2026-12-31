#include <stdio.h>
#include "encode.h"
#include "types.h"

int main()
{
    if (check_operation_type(argv[1][1])==e_encode)
    {
        EncodeInfo encInfo;
        if(read_and_validate_encode_args(argv,&encInfo)==e_failure)
        {
            return 0;
        }
        if (do_encoding(&encInfo)==e_failure)
        {
            return 0;
        }
    }
    return 0;
}

OperationType check_operation_type(char opt)
{
    //*check the opt is 'e'  return e_encode
    if(opt == 'e')
    {
        return e_encode;
    }
    //*check the opt is 'd' return e_code
    else if(opt == 'd')
    {
        return e_decode;
    }
    //else return e_unsupported
    else
    {
        return e_unsupported;
    }
}