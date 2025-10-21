Ext.namespace('logincheck'); 

logincheck.frameaccess = function() {   
	/* private variables */
	var cliFile = {
		/* show command */
		show:[]
	};
	var showCmd = cliFile.show;/* point to show */

	/* declaration */
	var cliCount = 0;
	var btnClick = {action: null, rowSel: ''};
	
	/* private function */
	setCount_and_test = function (){

	}

	/* private function */
	putData2Store = function() {

	}

	/* private function */
	getCount = function (){

	}
	
	/* private function */
	renderPage = function (which) {
	
		var form = new Ext.zyFormPanel({
			labelWidth: 270,
			baseCls: 'showaccess',
			border:false,
			items: [{
				border:false,
				html:'<div class="logo"></div>'
			},{
				border:false,
				html:'<div class="model">test, You now have logged in.</div>'
			},{
				xtype: 'zyformspacer'
			},{
				xtype:'panel',
				border:false,
				bodyStyle:'text-align:center',
				html:	'Click the logout button to terminate the access session. <br />' +
						'You could renew your lease time by clicking the Renew button. <br />' +
						'For security reason you must login in again after 24 hours 00 minutes.'
			},{
				xtype: 'zyformspacer'
			},{
				layout: 'column',
				width: 500,
				border:false,
				layoutConfig: {columns: 2},
				defaults: {layout:'form', border:false},
				items:[
					{
						width: 400,
						items: {
							xtype: 'zytextfield',
							fieldLabel: 'User-defined lease time (max 1440 minutes)',
							width: 100
						}
					},
					{
						items: {
							xtype: 'zybutton',
							text: 'Renew',
							handler: function() {
							//FIXME : please follow ZLD WEB SOP
							}
						}
					}
				]
			},{
				xtype: 'zycheckbox',
				boxLabel: 'Updating lease time automatically',
				//FIXME : please follow ZLD WEB SOP
				handler: function() {
				}
			},{
				xtype: 'zytextfield',
				fieldLabel: 'Remaining time before lease timeout (hh:mm:ss)'
			},{
				xtype: 'zytextfield',
				fieldLabel: 'Remaining time before auth. timeout (hh:mm)'
			},{
				xtype: 'zyformspacer'
			}]
		});
		
		var win = new Ext.Window({
			title:'Frame Access',
			layout: 'fit',
			width: 580,
			height: 380,
			modal:true,
			closeAction :'hide',
			resizable: false,
			plain: true,
			items: form,
			buttons: [{
				text: 'Logout',
				handler: function() {
					//FIXME : please follow ZLD WEB SOP
				}
			}]
		});
		
		win.show();

	}
	
	doDisable = function(which) {
		//FIXME : please follow ZLD WEB SOP
	}
	/**
 	 *  public space
 	 */
	return {
		/* public methods : common store can use this as callback function */		
		init: function() {
			//FIXME : please follow ZLD WEB SOP
		},
		cfgCLI: function (which, window) {
			//FIXME : please follow ZLD WEB SOP
		},
		whichSel: function() {
			return btnClick;
		},
		dispatch: function(){
			//FIXME : please follow ZLD WEB SOP
			var which = logincheck.frameaccess.whichSel();
			renderPage(which);
		}
	};
}();

Ext.onReady(logincheck.frameaccess.dispatch, logincheck.frameaccess, true);
