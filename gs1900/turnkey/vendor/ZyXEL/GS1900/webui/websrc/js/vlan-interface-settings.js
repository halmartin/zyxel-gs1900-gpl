
function initLoad() {
    /* select the default configuration */
    $('input[name=vlanMode]').filter('[value="' + SYS_VLAN_PORT_MODE_GENERAL + '"]').attr('checked', true);
}

function selVlanMode() {
    switch ( $('input[name=vlanMode]:checked').val() )
    {
    case SYS_VLAN_PORT_MODE_GENERAL:
    default:
        $('input[name=pvid]').val(dfltPvid);
        $('input[name=pvid]').attr('disabled', false);
        $('input[name=frametype]').attr('disabled', false);
        $('input[name=vlan_igrfilter]').attr('disabled', false);
        $('input[name=trunk_uplink]').attr('disabled', true);
        document.getElementById('uplink_tpid').disabled = true;
        break;
    
    case SYS_VLAN_PORT_MODE_ACCESS:
        /* Disable PVID configuration */
        $('input[name=pvid]').val(dfltPvid);
        $('input[name=pvid]').attr('disabled', true);
        /* Force accept-frame-type to untag only */
        $('input[name=frametype]').filter('[value=' + ACCEPT_FRAME_TYPE_UNTAG_ONLY + ']').attr('checked', true);
        $("input[name=frametype]").attr('disabled', true);
        /* Force ingress filtering to enable */
        $('input[name=vlan_igrfilter]').filter('[value=' + ENABLED + ']').attr('checked', true);
        $('input[name=vlan_igrfilter]').attr('disabled', true);
        $('input[name=trunk_uplink]').attr('disabled', true);
        document.getElementById('uplink_tpid').disabled = true;
        break;
        
    case SYS_VLAN_PORT_MODE_TRUNK:
        /* Disable PVID configuration */
        $('input[name=pvid]').val(dfltPvid);
        $('input[name=pvid]').attr('disabled', false);
        /* Force accept-frame-type to All */
        $('input[name=frametype]').filter('[value=' + ACCEPT_FRAME_TYPE_ALL + ']').attr('checked', true);
        $('input[name=frametype]').attr('disabled', true);
        /* Force ingress filtering to enable */
        $('input[name=vlan_igrfilter]').filter('[value=' + ENABLED + ']').attr('checked', true);
        $('input[name=vlan_igrfilter]').attr('disabled', true);
        $('input[name=trunk_uplink]').attr('disabled', false);
        document.getElementById('uplink_tpid').disabled = true;
        break;
        
    case SYS_VLAN_PORT_MODE_DOT1QTUNNEL:
        /* Disable PVID configuration */
        $('input[name=pvid]').val('4095');
        $('input[name=pvid]').attr('disabled', true);
        /* Force accept-frame-type to All */
        $('input[name=frametype]').filter('[value=' + ACCEPT_FRAME_TYPE_ALL + ']').attr('checked', true);
        $("input[name=frametype]").attr('disabled', true);
        /* Force ingress filtering to enable */
        $('input[name=vlan_igrfilter]').filter('[value=' + ENABLED + ']').attr('checked', true);
        $('input[name=vlan_igrfilter]').attr('disabled', true);
        $('input[name=trunk_uplink]').attr('disabled', true);
        document.getElementById('uplink_tpid').disabled = true;
        break;
    }
}


function selUplink() {
    switch ( $('input[name=trunk_uplink]:checked').val() )
    {
    case ENABLED:
    default:
        document.getElementById('uplink_tpid').disabled = false;
        break;
    
    case DISABLED:
        document.getElementById('uplink_tpid').disabled = true;
        break;
    }
}