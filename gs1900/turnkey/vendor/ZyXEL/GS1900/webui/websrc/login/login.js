/*
 * Ext JS Library 2.1
 * Copyright(c) 2006-2008, Ext JS, LLC.
 * licensing@extjs.com
 * 
 * http://extjs.com/license
 */

Ext.onReady(function(){

	
    Ext.QuickTips.init();
	
	/* login form beginning */
	var form = new Ext.zyFormPanel({
        labelWidth: 120,
		labelAlign:'right',
		baseCls: 'x-login',
		border:false,
        defaultType: 'zytextfield',
        items: [{
			xtype:'panel',
			border:false,
			cls:'model',
			html:'ZyWALL USG300'
		},{
			xtype:'panel',
			border:false,
			cls: 'statement',
			html:'Enter User Name/Password.'
		},{
            fieldLabel: 'User Name',
			width:120,
			allowBlank:false
        },{
            fieldLabel: 'Password',
			inputType: 'password',
			width:120,
			allowBlank:false
        },{
            xtype: 'zysuffixtextfield',
			fieldLabel: 'One-Time Password',
			suffix: '(Optional)',
			inputType: 'password',
			width:120
        },{
			xtype: 'zypanel',
			cls: 'limit',
			border: false,
			html: '(max. 31 alphanumeric, printable characters and no spaces)'
		},{
			xtype:'panel',
			border:false,
			baseCls: 'x-login',
			buttonAlign:'center',
			buttons: [{
				text: 'Login',
				handler: function(){
					//FIXME : please follow ZLD WEB SOP
					document.getElementById("loginpart").style.display = "none";
					document.getElementById("confirmpart").style.display = "";
				}
			},{
				text: 'SSL VPN',
				handler: function() {
					//FIXME : please follow ZLD WEB SOP
					callPage('login/frameaccess');
				}
			}]
		},{
			xtype:'panel',
			border:false,
			cls:'showerror',
			html:'This message is for error'
		},{
			xtype:'panel',
			border:false,
			html:'<div class="note">Note:</div>1. Turn on Javascript and Cookie setting in your web browser. <br />2. Turn off Popup Window Blocking in your web browser. <br />3. Turn on Java Runtime Environment (JRE) in your web browser.'
		}]
    });
	
	//alert('');
    form.render('login');
    
	/* login form ending */
	
});

