#ifndef CTUNE_LANGUAGE_H
#define CTUNE_LANGUAGE_H

#include <string.h>

#include "../enum/TextID.h"

/* The catalogue stays alive until all windows have released their labels. */
extern const struct ctune_UI_Language_Instance {
    void (* init)( const char * directory, const char * selected );
    void (* free)( void );
    size_t (* count)( void );
    const char * (* name)( size_t index );

    /**
     * Gets the string for a piece of display text
     * @param text_id Text ID enum
     * @return String associated with given enum
     */
    const char * (* text)( ctune_UI_TextID_e text_id );

} ctune_UI_Language;

#endif //CTUNE_LANGUAGE_H
