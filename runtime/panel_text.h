#pragma once
#include <windows.h>

// Private to the drawing thread. The game uses Roboto Medium plus a system CJK face.
typedef struct {
    HDC dc;
    HFONT latin, cjk;
    HGDIOBJ previous;
} PanelText;

PanelText panel_text_begin(HDC dc, int pixels, const char *lang);
void panel_text_end(PanelText *p);
void panel_text_draw(PanelText *p, const wchar_t *s, RECT *box, UINT flags);
