#pragma once

#include "my_types.h"
#include "my_defs.h"
#include "my_string_view.h"
#include "my_word.h"


typedef struct {
    u64 start;
    u64 size;
} word_idx_t;


extern word_idx_t word_index[max_words];
