#include <my_dictionary.h>

#include <my_types.h>
#include <my_defs.h>
#include <my_string_view.h>
#include <word_index.h>

#include <stdlib.h>
#include <stdio.h>


i8* dict_data_init(const char* file_name) {
    FILE* file = fopen(file_name, file_read);

    if(!file) {
        perror("Error opening file");
        exit(exit_failure);
    }

    fseek(file, 0, SEEK_END);
    s64 file_length = ftell(file);
    fseek(file, 0, SEEK_SET);

    i8* dict_data = (i8*)malloc(file_length);

    if(!dict_data) {
        fclose(file);
        exit(exit_failure);
    }

    fread(dict_data, 1, file_length, file);
    fclose(file);

    return dict_data;
}

null dict_data_free(i8* dict_data) {
    if(dict_data) free(dict_data);
}
