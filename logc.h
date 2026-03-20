#include <stdbool.h>

typedef enum {
	LOG_TARGET_STDOUT,
	LOG_TARGET_SYSLOG
} log_target;

/** @param level LOG_EMERG <= level <= LOG_DEBUG */
void logc_level_set(int level);

/** @brief set log suppress, by default logging is enabled */
void logc_suppress(int enable_suppress);

/** @brief set logging target, by default log to stdout */
void logc_target_set(log_target target);


/** @brief enable logging colors, by default they are on */
void logc_color_enable(bool enable);

/** @brief utility function for logging
 * @param pri priority for syslog.h, LOG_*
 */
void logc(int pri, const char *fmt, ...);

void logc_open(const char *name);

void logc_close();

#define logc_place(pri, fmt, ...) log((pri), "%s:%d " fmt, __func__, __LINE__, ##__VA_ARGS__)

// terminal ansi colors

//Regular text
#define COL_BLK "\e[0;30m"
#define COL_RED "\e[0;31m"
#define COL_GRN "\e[0;32m"
#define COL_YEL "\e[0;33m"
#define COL_BLU "\e[0;34m"
#define COL_MAG "\e[0;35m"
#define COL_CYN "\e[0;36m"
#define COL_WHT "\e[0;37m"

//Regular bold text
#define COL_BBLK "\e[1;30m"
#define COL_BRED "\e[1;31m"
#define COL_BGRN "\e[1;32m"
#define COL_BYEL "\e[1;33m"
#define COL_BBLU "\e[1;34m"
#define COL_BMAG "\e[1;35m"
#define COL_BCYN "\e[1;36m"
#define COL_BWHT "\e[1;37m"

//Regular underline text
#define COL_UBLK "\e[4;30m"
#define COL_URED "\e[4;31m"
#define COL_UGRN "\e[4;32m"
#define COL_UYEL "\e[4;33m"
#define COL_UBLU "\e[4;34m"
#define COL_UMAG "\e[4;35m"
#define COL_UCYN "\e[4;36m"
#define COL_UWHT "\e[4;37m"

//Regular background
#define COL_BLKB "\e[40m"
#define COL_REDB "\e[41m"
#define COL_GRNB "\e[42m"
#define COL_YELB "\e[43m"
#define COL_BLUB "\e[44m"
#define COL_MAGB "\e[45m"
#define COL_CYNB "\e[46m"
#define COL_WHTB "\e[47m"

//High intensty background 
#define COL_BLKHB "\e[0;100m"
#define COL_REDHB "\e[0;101m"
#define COL_GRNHB "\e[0;102m"
#define COL_YELHB "\e[0;103m"
#define COL_BLUHB "\e[0;104m"
#define COL_MAGHB "\e[0;105m"
#define COL_CYNHB "\e[0;106m"
#define COL_WHTHB "\e[0;107m"

//High intensty text
#define COL_HBLK "\e[0;90m"
#define COL_HRED "\e[0;91m"
#define COL_HGRN "\e[0;92m"
#define COL_HYEL "\e[0;93m"
#define COL_HBLU "\e[0;94m"
#define COL_HMAG "\e[0;95m"
#define COL_HCYN "\e[0;96m"
#define COL_HWHT "\e[0;97m"

//Bold high intensity text
#define COL_BHBLK "\e[1;90m"
#define COL_BHRED "\e[1;91m"
#define COL_BHGRN "\e[1;92m"
#define COL_BHYEL "\e[1;93m"
#define COL_BHBLU "\e[1;94m"
#define COL_BHMAG "\e[1;95m"
#define COL_BHCYN "\e[1;96m"
#define COL_BHWHT "\e[1;97m"

#define COL_RESET "\e[0m"
