/* Pass the directory containing zh-CN.lang and the test catalogue. */
#include <assert.h>
#include <string.h>
#include "../src/ui/definitions/Language.h"

int main( int argc, char ** argv ) {
    assert( argc == 2 );
    ctune_UI_Language.init( NULL, "en" );
    assert( ctune_UI_Language.count() == 1 );
    const char * original[CTUNE_UI_TEXT_ENUM_COUNT];
    for( int i = 0; i < CTUNE_UI_TEXT_ENUM_COUNT; ++i )
        original[i] = ctune_UI_Language.text( i );

    ctune_UI_Language.init( argv[1], "zh-CN" );
    for( int i = 0; i < CTUNE_UI_TEXT_ENUM_COUNT; ++i ) {
        const char * value = ctune_UI_Language.text( i );
        assert( original[i] && value );
        switch( i ) {
            case CTUNE_UI_TEXT_WIN_TITLE_MAIN:
            case CTUNE_UI_TEXT_LABEL_BITRATE_UNIT_SHORT:
            case CTUNE_UI_TEXT_LABEL_BITRATE_UNIT_LONG:
            case CTUNE_UI_TEXT_STATIONSOURCE_RADIOBROWSER:
            case CTUNE_UI_TEXT_ELLIPSIS_LINE:
            case CTUNE_UI_TEXT_STOP_LINE:
            case CTUNE_UI_TEXT_TOGGLE_FIELD_ON:
            case CTUNE_UI_TEXT_TOGGLE_FIELD_OFF:
            case CTUNE_UI_TEXT_BLANK:
                assert( !strcmp( value, original[i] ) );
                break;
            default:
                assert( *value && strcmp( value, original[i] ) != 0 );
        }
    }
    assert( ctune_UI_Language.count() == 3 );
    assert( !strcmp( ctune_UI_Language.name( 0 ), "en" ) );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_SEARCH ), "搜索" ) );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_HELP_FAV ), "[ 帮助 · 收藏 ]" ) );
    ctune_UI_Language.init( argv[1], "es" );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_SEARCH ), "Buscar" ) );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_FAV ), "Favourites" ) );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_BROWSE ), "Browser" ) );
    ctune_UI_Language.init( argv[1], "missing" );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_SEARCH ), "Search" ) );
    ctune_UI_Language.free();
    return 0;
}
