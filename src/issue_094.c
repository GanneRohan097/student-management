#include "student.h"
#include <string.h>

// ========================================
// Issue #94: Implement count_character_occurrences
// ========================================
// TODO: Count occurrences of character
//
int count_character_occurrences(const char *str, char c) {
    // TODO: Implement this function
    int c=0;
    for(int i=0;str[i]!='\0';i++){
        if(str[i]==c){
            c++;
        }
    }
    return c;
}
