#include "PluginBase.h"
#define SAR2(a10, r2) (plugin::GetGlobalAddress(r2)) /* newsteam r2 only */
/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CFont.h"

CSprite2d *CFont::Sprite = (CSprite2d *)SAR2(0xC71AD0, 0xCD20A8);
CSprite2d *CFont::ButtonSprite = (CSprite2d *)0xC71AD8;
unsigned char& CFont::m_nExtraFontSymbolId = *(unsigned char *)SAR2(0xC71A54, 0xCD1C54);
bool& CFont::m_bNewLine = *(bool *)SAR2(0xC71A55, 0xCD1C55);
CRGBA *CFont::m_Color = (CRGBA *)SAR2(0xC71A60, 0xCD2038);
CVector2D *CFont::m_Scale = (CVector2D *)SAR2(0xC71A64, 0xCD203C);
float& CFont::m_fSlant = *(float *)0xC71A6C;
CVector2D *CFont::m_fSlantRefPoint = (CVector2D *)0xC71A70;
bool& CFont::m_bFontJustify = *(bool *)SAR2(0xC71A78, 0xCD2050);
bool& CFont::m_bFontCentreAlign = *(bool *)SAR2(0xC71A79, 0xCD2051);
bool& CFont::m_bFontRightAlign = *(bool *)SAR2(0xC71A7A, 0xCD2052);
bool& CFont::m_bFontBackground = *(bool *)0xC71A7B;
bool& CFont::m_bEnlargeBackgroundBox = *(bool *)0xC71A7C;
bool& CFont::m_bFontPropOn = *(bool *)SAR2(0xC71A7D, 0xCD2055);
bool& CFont::m_bFontIsBlip = *(bool *)0xC71A7E;
unsigned int CFont::m_dwFontAlpha = 0; /* r2: avoid reading 1.0 address at load time */
CRGBA *CFont::m_FontBackgroundColor = (CRGBA *)0xC71A84;
float& CFont::m_fWrapx = *(float *)SAR2(0xC71A88, 0xCD2060);
float& CFont::m_fFontCentreSize = *(float *)SAR2(0xC71A8C, 0xCD2064);
float& CFont::m_fRightJustifyWrap = *(float *)SAR2(0xC71A90, 0xCD2068);
unsigned char& CFont::m_FontTextureId = *(unsigned char *)SAR2(0xC71A94, 0xCD206C);
unsigned char& CFont::m_FontStyle = *(unsigned char *)SAR2(0xC71A95, 0xCD206D);
unsigned char& CFont::m_nFontShadow = *(unsigned char *)0xC71A96;
CRGBA *CFont::m_FontDropColor = (CRGBA *)0xC71A97;
unsigned char& CFont::m_nFontOutlineSize = *(unsigned char *)SAR2(0xC71A9B, 0xCD2073);
unsigned char& CFont::m_nFontOutline = *(unsigned char *)0xC71A9C;

tFontData *gFontData = (tFontData *)SAR2(0xC718B0, 0xCD1E58);

void CFont::Initialise()
{
	((void (__cdecl *)())0x5BA690)();
}

void CFont::Shutdown()
{
	((void (__cdecl *)())0x7189B0)();
}

void CFont::PrintChar(float x, float y, char character)
{
	((void (__cdecl *)(float, float, char))0x718A10)(x, y, character);
}

char *CFont::ParseToken(char *text, CRGBA & color, bool isBlip, char *tag)
{
	return ((char *(__cdecl *)(char *, CRGBA &, bool, char *))0x718F00)(text, color, isBlip, tag);
}

void CFont::SetScale(float w, float h)
{
	((void (__cdecl *)(float, float))0x719380)(w, h);
}

void CFont::SetScaleForCurrentlanguage(float w, float h)
{
	((void (__cdecl *)(float, float))0x7193A0)(w, h);
}

void CFont::SetSlantRefPoint(float x, float y)
{
	((void (__cdecl *)(float, float))0x719400)(x, y);
}

void CFont::SetSlant(float value)
{
	((void (__cdecl *)(float))0x719420)(value);
}

void CFont::SetColor(CRGBA color)
{
	((void (__cdecl *)(CRGBA))SAR2(0x719430, 0x736CA0))(color);
}

void CFont::SetFontStyle(short style)
{
	((void (__cdecl *)(short))0x719490)(style);
}

void CFont::SetWrapx(float value)
{
	((void (__cdecl *)(float))0x7194D0)(value);
}

void CFont::SetCentreSize(float value)
{
	((void (__cdecl *)(float))0x7194E0)(value);
}

void CFont::SetRightJustifyWrap(float value)
{
	((void (__cdecl *)(float))0x7194F0)(value);
}

void CFont::SetAlphaFade(float alpha)
{
	((void (__cdecl *)(float))0x719500)(alpha);
}

void CFont::SetDropColor(CRGBA color)
{
	((void (__cdecl *)(CRGBA))0x719510)(color);
}

void CFont::SetDropShadowPosition(short value)
{
	((void (__cdecl *)(short))0x719570)(value);
}

void CFont::SetEdge(short value)
{
	((void (__cdecl *)(short))0x719590)(value);
}


#ifdef SetProp
#define SET_PROP_USED
#undef SetProp
#endif
void CFont::SetProportional(bool on)
{
	((void (__cdecl *)(bool))0x7195B0)(on);
}
#ifdef SET_PROP_USED
#undef SET_PROP_USED
#define SetProp SetPropA
#endif

void CFont::SetBackground(bool enable, bool includeWrap)
{
	((void (__cdecl *)(bool, bool))0x7195C0)(enable, includeWrap);
}

void CFont::SetBackgroundColor(CRGBA color)
{
	((void (__cdecl *)(CRGBA))0x7195E0)(color);
}

void CFont::SetJustify(bool on)
{
	((void (__cdecl *)(bool))0x719600)(on);
}

void CFont::SetOrientation(eFontAlignment alignment)
{
	((void (__cdecl *)(eFontAlignment))0x719610)(alignment);
}

void CFont::InitPerFrame()
{
	((void (__cdecl *)())0x719800)();
}

void CFont::RenderFontBuffer()
{
	((void (__cdecl *)())0x719840)();
}

float CFont::GetStringWidth(const char *string, bool spaces, bool scriptValues)
{
	return ((float (__cdecl *)(const char *, bool, bool))0x71A0E0)(string, spaces, scriptValues);
}

void CFont::DrawFonts()
{
	((void (__cdecl *)())0x71A210)();
}

short CFont::ProcessCurrentString(bool print, float x, float y, const char *text)
{
	return ((short (__cdecl *)(bool, float, float, const char *))0x71A220)(print, x, y, text);
}

short CFont::GetNumberLines(float x, float y, const char *text)
{
	return ((short (__cdecl *)(float, float, const char *))0x71A5E0)(x, y, text);
}

short CFont::ProcessStringToDisplay(float x, float y, const char *text)
{
	return ((short (__cdecl *)(float, float, const char *))0x71A600)(x, y, text);
}

void CFont::GetTextRect(CRect *rect, float x, float y, const char *text)
{
	((void (__cdecl *)(CRect *, float, float, const char *))0x71A620)(rect, x, y, text);
}

void CFont::PrintString(float x, float y, const char *text)
{
	((void (__cdecl *)(float, float, const char *))0x71A700)(x, y, text);
}

void CFont::PrintStringFromBottom(float x, float y, const char *text)
{
	((void (__cdecl *)(float, float, const char *))0x71A820)(x, y, text);
}