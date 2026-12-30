/* Pass the directory containing zh-CN.lang and the test catalogue. */
#include <assert.h>
#include <string.h>
#include "../src/ui/definitions/Language.h"

int main( int argc, char ** argv ) {
    assert( argc == 2 );
    ctune_UI_Language.init( NULL, "en" );
    assert( ctune_UI_Language.count() == 1 );
    ctune_UI_Language.init( argv[1], "zh-CN" );
    assert( ctune_UI_Language.count() == 3 );
    assert( !strcmp( ctune_UI_Language.name( 0 ), "en" ) );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_SEARCH ), "搜索" ) );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_HELP_FAV ), "[ Help::Favourites ]" ) );
    ctune_UI_Language.init( argv[1], "es" );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_SEARCH ), "Buscar" ) );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_FAV ), "Favourites" ) );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_BROWSE ), "Browser" ) );
    ctune_UI_Language.init( argv[1], "missing" );
    assert( !strcmp( ctune_UI_Language.text( CTUNE_UI_TEXT_WIN_TITLE_SEARCH ), "Search" ) );
    ctune_UI_Language.free();
    return 0;
}
