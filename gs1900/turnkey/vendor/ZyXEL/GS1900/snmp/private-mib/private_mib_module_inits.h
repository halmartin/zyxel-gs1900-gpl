/* modify by hand. */

#ifdef CONFIG_PRIVATE_MIB
//eg, init productPortMIB
//if(should_init("productPortMIB")) init_productPortMIB();

if(should_init("esMgmt"))  init_esMgmt();
if(should_init("zyxelManagement"))  init_zyxelManagement();

#endif

