
function initLoad() {
    switch (portMode)
    {
    case pmHybrid:
    default:
        $('#optTagT').attr('checked', true);
        break;

    case pmAccess:
        $('#optTagE').attr('disabled', true);
        $('#optTagT').attr('disabled', true);
        $('#optPvid').attr('disabled', true);
        $('#optTagU').attr('checked', true);
        $('#optPvid').attr('checked', true);
        break;

    case pmTrunk:
        $('#optTagE').attr('disabled', true);
        $('#optPvid').attr('disabled', true);
        $('#optTagT').attr('checked', true);
        break;

    case pmTunnel:
        $('#optTagE').attr('disabled', true);
        $('#optTagT').attr('disabled', true);
        $('#optPvid').attr('disabled', true);
        $('#optTagU').attr('checked', true);
        $('#optPvid').attr('checked', true);
        break;
    }

}

function selMemberLeft() {
    //alert("selMemberLeft:" + portMode);
    $('#btnAdd').attr('disabled', false);
}

function selMemberRight() {
    //alert("selMemberRight:" + portMode);
    $('#btnDel').attr('disabled', false);
}

function clkAdd() {
    if ($('input[name=tag]:checked').val() == 'E')
    {
        return false;
    }

    if ($('input[name=pvid]:checked').val())
    {
        var leftbox = document.getElementById('boxLeft').options;
        var rightbox = document.getElementById('boxRight').options;
        var cnt = 0;
        //alert(leftbox.length);
        //alert(rightbox.length);

        for(var index = 0; index < leftbox.length; index++)
        {
          if(leftbox[index].selected)
          {
            cnt++;
            if(cnt > 1)
            {
                alert("Only one VID can be set to PVID");
                return false;
            }
          }
        }
        for(var k = 0; k < rightbox.length; k++)
        {
          var rightboxvalue = rightbox[k].text;

          if(rightboxvalue.indexOf('P') >= 0)
          {
            if (rightboxvalue != "4095P")
            {
                alert("Only one VID can be set to PVID");
                return false;
            }
          }
        }
    }

    $('#boxLeft').find(':selected').each(function() {
        var item = this.value;

        if ($('input[name=tag]:checked').val())
        {
            item += $('input[name=tag]:checked').val();
        }
        
        if ($('input[name=pvid]:checked').val())
        {
            item += $('input[name=pvid]:checked').val();
        }
        
        $('#boxRight').find('option[value=4095P]').remove();
        $('#boxRight').append('<option value="' + item + '">' + item + '</option>');
        $('#boxRight').attr('disabled', false);

        // update list
        $('#boxList').find('option[value="' + this.value + '"]').remove();
        $('#boxList').append('<option value="' + this.value + '">' + item + '</option>');
    });
    $('#boxLeft').find(':selected').remove();
    $('#btnAdd').attr('disabled', true);

    chkMember();
}

function clkDel() {
    $('#boxRight').find(':selected').each(function() {
        var item = parseInt(this.value);
        $('#boxLeft').append('<option value=\"' + item + '\">' + item + '</option>');

        // update list
        $('#boxList').find('option[value="' + item + '"]').remove();
        $('#boxList').append('<option value="' + item + '">' + item +'E</option>');
    });
    $('#boxRight').find(':selected').remove();
    if ($('select#boxRight option').length == 0)
    {
        var item = "4095P";
        $('#boxRight').append('<option value="' + item + '">' + item + '</option>');
        $('#boxRight').attr('disabled', true);
    }
    $('#btnDel').attr('disabled', true);
    
    chkMember();
}

function clkTags() {
    switch ($('input[name=tag]:checked').val())
    {
    case 'F':
        if (portMode != pmHybrid)
        {
            $('#optPvid').attr('checked', false);
        }
        break;

    case 'T':
        if (portMode != pmHybrid)
        {
            $('#optPvid').attr('checked', false);
        }
        break;
    
    case 'U':
        if (portMode != pmHybrid)
        {
            $('#optPvid').attr('checked', true);
        }
        break;

    case 'E':
    default:
        if (portMode != pmHybrid)
        {
            $('#optPvid').attr('checked', false);
        }
        break;
    }
}

function submitValidate() {
    //alert("test111");
    //alert("portValue: " + $('#portValue').val());
    //return true;
}


function chkMember() {
    var strMember = '';
    
    $('#boxList').find('option').each(function() {
        strMember += this.text + ',';
    });
    //alert(strMember);
    $('#memberTags').val(strMember);
}

