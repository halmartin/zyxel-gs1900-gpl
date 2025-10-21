

#ifndef RADIUS_H
#define RADIUS_H

#include <libsal/sal_radius.h>
#include <libsal/sal_dot1x.h>

#include <net-snmp/net-snmp-config.h>
#include <net-snmp/net-snmp-includes.h>
#include <net-snmp/agent/net-snmp-agent-includes.h>

typedef struct radius_server_entry_s{    
    uint32  index;
    sys_radius_t radiusServ;
    struct radius_server_entry_s *next;
}radius_server_entry_t;




#endif /*RADIUS_H*/
