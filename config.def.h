/* See LICENSE file for copyright and license details. */
/* Default settings; can be overriden by command line. */

static int topbar = 1;                      /* -b  option; if 0, dmenu appears at bottom     */
static int centered = 1;                    /* -c  option; if 1, dmenu appears in the middle */
static int min_width = 500;                 /* minimum width when centered                  */
/* -fn option overrides fonts[0]; default X11 font or font set */
static const char *fonts[] = {
	"monospace:size=10",
	"Noto Color Emoji:pixelsize=20" /* before any other font that has plain ones */
};
static const char *prompt      = NULL;      /* -p  option; prompt to the left of input field */
static const char *colors[SchemeLast][2] = {
	/*     fg         bg       */
	[SchemeNorm] = { "#bbbbbb", "#222222" },
	[SchemeSel] = { "#eeeeee", "#005577" },
	[SchemeOut] = { "#000000", "#00ffff" },
};
/* -l option; if nonzero, dmenu uses vertical list with given number of lines */
static unsigned int lines      = 10;
/* -h option; minimum height of a menu line */
static int lineheight = 0;

/*
 * Characters not considered part of a word while deleting words
 * for example: " /?\"&[]"
 */
static const char worddelimiters[] = " ";

/* -bw option; width of the border, in the selection's background colour */
static unsigned int border_width = 1;

/* X resources to load at startup; the command line's options come after */
static const XResPref resources[] = {
	/* name                  type     address */
	{ "dmenu.font",          STRING,  &fonts[0] },
	{ "dmenu.foreground",    STRING,  &colors[SchemeNorm][ColFg] },
	{ "dmenu.background",    STRING,  &colors[SchemeNorm][ColBg] },
	{ "dmenu.selforeground", STRING,  &colors[SchemeSel][ColFg] },
	{ "dmenu.selbackground", STRING,  &colors[SchemeSel][ColBg] },
	{ "dmenu.outforeground", STRING,  &colors[SchemeOut][ColFg] },
	{ "dmenu.outbackground", STRING,  &colors[SchemeOut][ColBg] },
};
