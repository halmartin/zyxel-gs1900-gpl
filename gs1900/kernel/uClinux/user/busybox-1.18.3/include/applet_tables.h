/* This is a generated file, don't edit */

#define NUM_APPLETS 1
#define SINGLE_APPLET_STR "tftp"
#define SINGLE_APPLET_MAIN tftp_main

const char applet_names[] ALIGN1 = ""
"tftp" "\0"
;

#ifndef SKIP_applet_main
int (*const applet_main[])(int argc, char **argv) = {
tftp_main,
};
#endif

const uint16_t applet_nameofs[] ALIGN2 = {
0x0000,
};

const uint8_t applet_install_loc[] ALIGN1 = {
0x03,
};

#define MAX_APPLET_NAME_LEN 4
