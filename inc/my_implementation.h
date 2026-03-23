#pragma once

#include "my_defs.h"
#include "my_types.h"
#include "my_string_view.h"

#ifdef __MY_DICTIONARY_IMPLEMENTAION_

    i8* dictionary;
    string_t* global_words;
    
    #define push_word_macro(idx) push_word(global_words, idx, dictionary)
    #define print_word(idx) printf(fmtsv endl, argsv(&global_words[idx]))

#endif


#ifndef __INIT__DICTIONARY__
#define __INIT__DICTIONARY__ \
    dictionary   = dict_data_init("./data/dictionary.txt"); \
    global_words = global_words_init(max_words);

#endif

#ifndef __DESTROY__DICTIONARY__ 
#define __DESTROY__DICTIONARY__ \
    global_words_free(global_words); \
    dict_data_free(dictionary);
#endif