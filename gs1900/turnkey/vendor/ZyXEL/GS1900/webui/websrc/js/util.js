/* listbox */
function listbox_onsel(btnId)
{
    document.getElementById(btnId).disabled = false;
}

function listbox_addclk(leftboxId, rightboxId)
{
    var leftbox=document.getElementById(leftboxId);
    var rightbox=document.getElementById(rightboxId);
    for(i = 0; i < leftbox.length; i++)
    {
        if (leftbox[i].selected)
        {
            var x = new Option(leftbox[i].text, leftbox[i].value);
            rightbox[rightbox.length] = x;
            leftbox.remove(i);
            i--;
        }
    }
}
function listbox_delclk(leftboxId, rightboxId)
{
    var leftbox=document.getElementById(leftboxId);
    var rightbox=document.getElementById(rightboxId);
    for(i = 0; i < rightbox.length; i++)
    {
        if (rightbox[i].selected)
        {
            var x = new Option(rightbox[i].text, rightbox[i].value);
            leftbox[leftbox.length] = x;
            rightbox.remove(i);
            i--;
        }
    }
}

function listbox_add_igmp_port(leftboxId1, rightboxId1, leftboxId2)
{
    var leftbox=document.getElementById(leftboxId1);
    var rightbox=document.getElementById(rightboxId1);
	var leftbox2=document.getElementById(leftboxId2);
    for(i = 0; i < leftbox.length; i++)
    {
        if (leftbox[i].selected)
        {
            var x = new Option(leftbox[i].text, leftbox[i].value);
            rightbox[rightbox.length] = x;
            leftbox.remove(i);
			leftbox2.remove(i);
            i--;
        }
    }
}
function listbox_del_igmp_port(leftboxId1, rightboxId1, leftboxId2)
{
    var leftbox=document.getElementById(leftboxId1);
    var rightbox=document.getElementById(rightboxId1);
	var leftbox2=document.getElementById(leftboxId2);
    for(i = 0; i < rightbox.length; i++)
    {
        if (rightbox[i].selected)
        {
            var x = new Option(rightbox[i].text, rightbox[i].value);
			var y = new Option(rightbox[i].text, rightbox[i].value);
			leftbox[leftbox.length] = x;
			leftbox2[leftbox2.length] = y;
            rightbox.remove(i);
            i--;
        }
    }
}

function listbox_onsubmit(rightboxId)
{
    var rightbox=document.getElementById(rightboxId);
    for(i = 0; i < rightbox.length; i++)
    {
        rightbox[i].selected = true;
    }
}

/* It can contain ('a-z'|'A-Z'|'0-9'|'-'|'_'|'.'|)."); */
function stringCheck(id, minlen, maxlen)
{
	alert("This API has obsolate");
/*
    var stringRe  = new RegExp("[\\w|.|_|-]");
    var el = document.getElementById(id);

    if(el == null)
        return true;

    var val = el.value;

    if(el.disabled == true)
        return true;

    if (val == null)
        return false;

    if(minlen != 0 && val.length < minlen)
        return false;

    if(val.length > maxlen)
        return false;

    for (var i = 0; i< val.length;i++)
    {
        if(!stringRe.test(val[i]))
        {
            //alert("Error! Invalid input for '" + objname + "'. It can contain ('a-z'|'A-Z'|'0-9'|'-'|'_'|'.'|).");
            return false;
        }
    }
*/
    return true;
}

/* minlen = 0 means allow empty string */
/* Enter string with alphanumeric characters, hyphens and commas. */
function stringCheck2(id, minlen, maxlen)
{
	alert("This API has obsolate");
/*
	  var stringRe  = new RegExp("[\\w|,|-]");
    var el = document.getElementById(id);

    if(el == null)
        return true;

    var val = el.value;

    if(el.disabled == true)
        return true;

    if (val == null)
        return false;

    if(minlen != 0 && val.length < minlen)
        return false;

    if(val.length > maxlen)
        return false;
    for (var i = 0; i< val.length;i++)
    {
        if((val[i] != ' ') && !stringRe.test(val[i]))
        {
            //alert("Error! Invalid String:Unable to set '" + objname + "' with '" + val + "'. Enter string with alphanumeric characters, hyphens and commas.");
            return false;
        }
    }
	*/
    return true;
}

function stringHttpFileNameCheck(id, minlen, maxlen)
{
	alert("This API has obsolate");
/*
 	  var stringRe  = new RegExp("[\\w|-|,]");
    var el = document.getElementById(id);

    if(el == null)
        return false;

    if(el.disabled == true)
        return true;

    var val = el.value;

    if (val == null)
        return false;

    var newFileName = val.split('\\\\');
    newFileName = newFileName[newFileName.length-1];

    if(minlen != 0 && newFileName.length < minlen)
        return false;

    if(newFileName.length > maxlen)
        return false;

    for (var i = 0; i< newFileName.length;i++)
    {
        if((newFileName[i] != ' ') && !stringRe.test(newFileName[i]))
        {
            //alert("Error! Invalid String:Unable to set '" + objname + "' with '" + val + "'. Enter string with alphanumeric characters, hyphens and commas.");
            return false;
        }
    }
    */

    return true;
}

function validString(id, minlen, maxlen, isFilename, isSNMP, isTimeRange, isSystem)
{
	var el = document.getElementById(id);

	if(el == null)
	    return false;

	if(el.disabled == true)
		return true;

	var val = el.value;

	if (val == null)
	    return false;

    if(minlen != 0 && val.length < minlen)
        return false;

    if(val.length > maxlen)
        return false;

    /* [VSZA-197] */
    if (isSystem)
    {
        for (var i = 0; i < val.length ; i++)
        {
            var a = val.charCodeAt(i);
            // A-Z a-z 0-9 < > @ , - _ / ; [ ] .
            if ((a >= 0x41 && a <= 0x5a) || (a >= 0x61 && a <= 0x7a) || (a >= 0x30 && a <= 0x39)
            || a == 0x3c || a == 0x3e || a == 0x40 || a == 0x2c || a == 0x2d || a == 0x5f || a == 0x20 || a == 0x2e
            || a == 0x3b || a == 0x5b || a == 0x5d)
                continue;
             else
                return false;
        }
        return true;
    }

	for (var i = 0; i < val.length ; i++)
	{
		var a = val.charCodeAt(i);

		if (a < 0x20 || a > 0x7E) // not in allow char range
		  return false;

		if (a == 0x3f || a == 0x22) // ? "
		  return false;
		else if (isSNMP)
		{
		   //       \         ,
		  if (a == 0x5c || a == 0x2c)
		    return false;
		}
		else if (isFilename)
		{
		   //       \             /            :            *            <            >           |
		  if (a == 0x5c || a == 0x2f || a == 0x3a || a == 0x2a || a == 0x3c || a == 0x3e || a == 0x7c)
		    return false;
		}
		else if (isTimeRange)
		{
		   //       #         &				%				_
		  if (a == 0x23 || a == 0x26 || a == 0x25 || a == 0x5f)
		    return false;
		}
	}

  return true;
}

function macAddressCheck(id)
{
    var mac = /^([0-9A-F]{1,2}:){5}[0-9A-F]{1,2}$/i;
    var el = document.getElementById(id);

    if(el == null)
        return true;

    var val = el.value;

    if(el.disabled == true)
        return true;

    if (val == null)
        return false;

    return mac.test(val);
}

function ouiAddressCheck(id)
{
    var mac = /^([0-9A-F]{1,2}:){2}[0-9A-F]{1,2}$/i;
    var el = document.getElementById(id);

    if(el == null)
        return true;

    var val = el.value;

    if(el.disabled == true)
        return true;

    if (val == null)
        return false;

    return mac.test(val);
}

function ipv4Check(id)
{
    var octet = '(?:25[0-5]|2[0-4][0-9]|1[0-9]{2}|[1-9][0-9]|[0-9])';
    var ip    = '(?:' + octet + '\\.){3}' + octet;
    var ipRE  = new RegExp( '^' + ip + '$' );
    var el = document.getElementById(id);

    if(el == null)
        return true;

    var val = el.value;

    if(el.disabled == true)
        return true;

    if (val == null)
        return false;

    if(val.length == 0)
        return false;

    return ipRE.test(val);
}

function ipv6Check(id)
{
    var ipRE  = new RegExp("^\s*((([0-9A-Fa-f]{1,4}:){7}([0-9A-Fa-f]{1,4}|:))|(([0-9A-Fa-f]{1,4}:){6}(:[0-9A-Fa-f]{1,4}|((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3})|:))|(([0-9A-Fa-f]{1,4}:){5}(((:[0-9A-Fa-f]{1,4}){1,2})|:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3})|:))|(([0-9A-Fa-f]{1,4}:){4}(((:[0-9A-Fa-f]{1,4}){1,3})|((:[0-9A-Fa-f]{1,4})?:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3}))|:))|(([0-9A-Fa-f]{1,4}:){3}(((:[0-9A-Fa-f]{1,4}){1,4})|((:[0-9A-Fa-f]{1,4}){0,2}:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3}))|:))|(([0-9A-Fa-f]{1,4}:){2}(((:[0-9A-Fa-f]{1,4}){1,5})|((:[0-9A-Fa-f]{1,4}){0,3}:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3}))|:))|(([0-9A-Fa-f]{1,4}:){1}(((:[0-9A-Fa-f]{1,4}){1,6})|((:[0-9A-Fa-f]{1,4}){0,4}:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3}))|:))|(:(((:[0-9A-Fa-f]{1,4}){1,7})|((:[0-9A-Fa-f]{1,4}){0,5}:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3}))|:)))(%.+)?\s*$");
    var el = document.getElementById(id);

    if(el == null)
        return true;

    var val = el.value;

    if(el.disabled == true)
        return true;

    if (val == null)
        return false;

    if(val.length == 0)
        return false;

    return ipRE.test(val);
}

function ipv4Check4gateway(id)
{
    var octet = '(?:25[0-5]|2[0-4][0-9]|1[0-9]{2}|[1-9][0-9]|[0-9])';
    var ip    = '(?:' + octet + '\\.){3}' + octet;
    var ipRE  = new RegExp( '^' + ip + '$' );
    var el = document.getElementById(id);

    if(el == null)
        return true;

    var val = el.value;

    if(el.disabled == true)
        return true;

    if (val == null)
        return true;

    if(val.length == 0)
        return true;

    return ipRE.test(val);
}

function ipv6Check4gateway(id)
{
    var ipRE  = new RegExp("^\s*((([0-9A-Fa-f]{1,4}:){7}([0-9A-Fa-f]{1,4}|:))|(([0-9A-Fa-f]{1,4}:){6}(:[0-9A-Fa-f]{1,4}|((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3})|:))|(([0-9A-Fa-f]{1,4}:){5}(((:[0-9A-Fa-f]{1,4}){1,2})|:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3})|:))|(([0-9A-Fa-f]{1,4}:){4}(((:[0-9A-Fa-f]{1,4}){1,3})|((:[0-9A-Fa-f]{1,4})?:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3}))|:))|(([0-9A-Fa-f]{1,4}:){3}(((:[0-9A-Fa-f]{1,4}){1,4})|((:[0-9A-Fa-f]{1,4}){0,2}:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3}))|:))|(([0-9A-Fa-f]{1,4}:){2}(((:[0-9A-Fa-f]{1,4}){1,5})|((:[0-9A-Fa-f]{1,4}){0,3}:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3}))|:))|(([0-9A-Fa-f]{1,4}:){1}(((:[0-9A-Fa-f]{1,4}){1,6})|((:[0-9A-Fa-f]{1,4}){0,4}:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3}))|:))|(:(((:[0-9A-Fa-f]{1,4}){1,7})|((:[0-9A-Fa-f]{1,4}){0,5}:((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])(.(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9]?[0-9])){3}))|:)))(%.+)?\s*$");
    var el = document.getElementById(id);

    if(el == null)
        return true;

    var val = el.value;

    if(el.disabled == true)
        return true;

    if (val == null)
        return true;

    if(val.length == 0)
        return true;

    return ipRE.test(val);
}

function hostnameCheck(id)
{
  var label_array;
  var pattern = /^[a-zA-Z0-9\-.]*$/;
  var el = document.getElementById(id);

  var val = el.value;

  if(val.length == 0)
        return false;

  if (!pattern.test(val))
    return false;

  label_array = val.split(".");
  for (var i =0; i< label_array.length;i++) {
    if (label_array[i].length > 63 || label_array[i].length == 0)
      return false;
    if (label_array[i].charAt(0) == "-" || label_array[i].charAt(label_array[i].length - 1) == "-")
      return false;
  }

  return true;
}

function ipv4orv6Check(id)
{
    return (ipv4Check(id) | ipv6Check(id));
}

function rangeCheck(id, min, max)
{
    var hex = /[0-9A-Fa-f]/;
    var oct = /[\d]/;
    var el = document.getElementById(id);

    if(el == null)
        return true;

    var val = el.value;

    if(el.disabled == true)
        return true;

    var val = el.value;
    var number = 0;

    if(el.disabled == true)
        return true;

    if (val == null || val == "Unlimited")
        return true;

    if(val.length == 0)
        return false;

    if(val.charAt(0) == '0' && val.charAt(1) == 'x')
    {
        for(var i = 2; i < val.length; i++)
        {
            if(!hex.test(val.charAt(i)))
                return false;
        }

        number = parseInt(val,16);
    }
    else
    {
        for(var i = 0; i < val.length; i++)
        {
            if(!oct.test(val.charAt(i)))
                return false;
        }

        number = parseInt(val,10);
    }

    if(isNaN(number))
        return false;

    if (val < min || val > max)
        return false;

    return true;
}

function multipleCheck(id, multiUnit)
{
    var number = document.getElementById(id).value;

    if ((number % multiUnit) != 0)
        return false;
    return true;
}

function getIFrameDocument(aID){
    var rv = null;
    if (document.getElementById(aID).contentDocument){
      rv = document.getElementById(aID).contentDocument;
    } else {
      rv = document.frames[aID].document;
    }
    return rv;
}

function delete_cookie(cookie_name, cookie_path, cookie_domain, cookie_secure)
{
  if(cookie_path == null)
  cookie_path = "/";
  var delCookieDate = new Date();
  delCookieDate.setDate(delCookieDate.getDate() - 1);
  set_cookie(cookie_name, "", delCookieDate, cookie_domain, cookie_secure);
}

function set_cookie(cookie_name, cookie_value, cookie_expire, cookie_path, cookie_domain, cookie_secure)
{
  var expire_string;
  var cookie_string = cookie_name + "=" + cookie_value;
  if (cookie_expire)
  {
    if( typeof(cookie_expire)!="string")
    {
      expire_string=cookie_expire.toGMTString();
    }else{
    var expire_date = new Date();
    var ms_from_now = cookie_expire * 24 * 60 * 60 * 1000;
    expire_date.setTime(expire_date.getTime() + ms_from_now)
    expire_string = expire_date.toGMTString();
    }
    cookie_string += "; expires=" + expire_string;
  }
  if (cookie_path) {
    cookie_string += "; path=" + cookie_path;
  }
  if (cookie_domain) {
    cookie_string += "; domain=" + cookie_domain;
  }
  if (cookie_secure) {
    cookie_string += "; true"
  }
  top.document.cookie = cookie_string;
}

