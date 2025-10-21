
function initLoad(portCnt, isDefaultVid)
{
    //alert("portCnt = " + portCnt);
    for (port=0; port<portCnt; port++)
    {
        //alert ("Port:" + p);
        //alert ("portMode:" + $('input[name=vlanMode_' + p + ']').val());
        //alert ("membership:" + $('input[name=membership_' + p + ']:checked').val());
        
        portMode = $('input[name=vlanMode_' + port + ']').val();

        switch (portMode)
        {
            case SYS_VLAN_PORT_MODE_GENERAL:
                //if (isDefaultVid)
                    //$('#membership_' + port + '_' + SYS_VLAN_EXCLUDED).attr('disabled', true);
                break;

            case SYS_VLAN_PORT_MODE_ACCESS:
                $('#membership_' + port + '_' + SYS_VLAN_EXCLUDED).attr('disabled', true);
                $('#membership_' + port + '_' + SYS_VLAN_TAGGED).attr('disabled', true);
                break;

            case SYS_VLAN_PORT_MODE_TRUNK:
                if (isDefaultVid)
                    $('#membership_' + port + '_' + SYS_VLAN_EXCLUDED).attr('disabled', true);
                break;

            case SYS_VLAN_PORT_MODE_DOT1QTUNNEL:
                $('#membership_' + port + '_' + SYS_VLAN_EXCLUDED).attr('disabled', true);
                $('#membership_' + port + '_' + SYS_VLAN_TAGGED).attr('disabled', true);
                break;

            default:
                break;
        }
    }
}

function selMembership(port) 
{
    //alert("selMembership:" + port);
    portMode = $('input[name=vlanMode_' + port + ']').val();
    switch (portMode)
    {
        case SYS_VLAN_PORT_MODE_GENERAL:
            break;

        case SYS_VLAN_PORT_MODE_ACCESS:
        if (SYS_VLAN_UNTAGGED == $('input[name=membership_' + port + ']:checked').val())
            $('#pvid_' + port).attr('checked', true);
        else
            $('#pvid_' + port).attr('checked', false);
            break;

        case SYS_VLAN_PORT_MODE_TRUNK:
        if (SYS_VLAN_UNTAGGED == $('input[name=membership_' + port + ']:checked').val())
            $('#pvid_' + port).attr('checked', true);
        else
            $('#pvid_' + port).attr('checked', false);
            break;

        case SYS_VLAN_PORT_MODE_DOT1QTUNNEL:
        if (SYS_VLAN_UNTAGGED == $('input[name=membership_' + port + ']:checked').val())
            $('#pvid_' + port).attr('checked', true);
        else
            $('#pvid_' + port).attr('checked', false);
            break;

        default:
            break;
    }
}


