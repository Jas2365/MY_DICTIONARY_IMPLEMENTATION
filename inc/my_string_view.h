#pragma once

#include "my_types.h"

typedef struct String {
    s64 size;
    const i8* str;
}string_t;

#define fmtsv "%.*s"
#define argsv(sv) (sv)->size, (sv)->str