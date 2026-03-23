#include <word_index.h>

#include <string.h>
#include <stdio.h>
#include <stdlib.h>
   
string_t* global_words_init(s64 total_words) {
    return (string_t*) malloc(sizeof(string_t) * total_words);   
}


i32 push_word(string_t* arr, s64 idx, i8* dict) {
    if(idx >= max_words) return push_failure;

    arr[idx].size = word_index[idx].size;
    arr[idx].str = word_index[idx].start + dict;

    return push_success;
}

null global_words_free(string_t* global_words) {
    if(global_words) free(global_words);
}