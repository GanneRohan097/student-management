#include "student.h"
#include <string.h>

// ========================================
// Issue #93: Implement find_character_position
// ========================================
// TODO: Find index of character in string
//
int find_character_position(const char *str, char c) {
    // TODO: Implement this function
    if(str==NULL) return -1;
    for(int i=0;str[i]!='\0';i++){
        if(str[i]==c) return i;
    }
    return -1;
}
