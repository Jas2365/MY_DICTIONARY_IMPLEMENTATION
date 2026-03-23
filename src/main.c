#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <my_types.h>
#include <my_defs.h>
#include <my_string_view.h>
#include <my_dictionary.h>
#include <word_index.h>

#define __MY_DICTIONARY_IMPLEMENTAION_

#include <my_implementation.h>

i32 main () { 

    __INIT__DICTIONARY__

    push_word_macro(__word__hello);
    push_word_macro(__word__world);

    print_word(__word__hello);
    print_word(__word__world);

    __DESTROY__DICTIONARY__
    
    exit(EXIT_SUCCESS);    
}