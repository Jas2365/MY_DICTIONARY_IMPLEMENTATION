#pragma once

#include "my_types.h"
#include "my_defs.h"
#include "my_string_view.h"
#include "word_index.h"

string_t* global_words_init(s64 total_words);

i32 push_word(string_t* arr, s64 idx, i8* dict);

null global_words_free(string_t* global_words);