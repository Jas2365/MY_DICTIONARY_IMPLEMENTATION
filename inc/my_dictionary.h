#pragma once

#include "my_types.h"
#include "my_defs.h"
#include "my_string_view.h"
#include <word_index.h>


i8* dict_data_init(const char* filename);
null dict_data_free(i8* dict);

