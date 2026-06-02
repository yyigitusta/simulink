function RTW_Sid2UrlHash() {
	this.urlHashMap = new Array();
	/* <Root>/Basic PWM */
	this.urlHashMap["deneme:2"] = "deneme.c:126,143";
	/* <Root>/Chart */
	this.urlHashMap["deneme:3"] = "deneme.c:23,47,87,119&deneme.h:43,49,50";
	/* <Root>/Regular ADC */
	this.urlHashMap["deneme:4"] = "deneme.c:41,123,139&deneme.h:44&waijung_hwdrvlib.c:23&waijung_hwdrvlib.h:27,155";
	/* <Root>/Target Setup */
	this.urlHashMap["deneme:1"] = "msg=rtwMsg_CodeGenerationReducedBlock&block=deneme:1";
	/* <Root>/UART Setup */
	this.urlHashMap["deneme:5"] = "deneme.c:132&waijung_hwdrvlib.c:214&waijung_hwdrvlib.h:189";
	/* <Root>/UART Tx1 */
	this.urlHashMap["deneme:7"] = "deneme.c:92,129&waijung_hwdrvlib.c:202&waijung_hwdrvlib.h:182";
	/* <S1>:3 */
	this.urlHashMap["deneme:3:3"] = "deneme.c:58,62,81";
	/* <S1>:7 */
	this.urlHashMap["deneme:3:7"] = "deneme.c:69,74";
	/* <S1>:12 */
	this.urlHashMap["deneme:3:12"] = "deneme.c:55";
	/* <S1>:11 */
	this.urlHashMap["deneme:3:11"] = "deneme.c:66";
	/* <S1>:19 */
	this.urlHashMap["deneme:3:19"] = "deneme.c:78";
	/* <S1>:3:1 */
	this.urlHashMap["deneme:3:3:1"] = "deneme.c:59,82";
	/* <S1>:11:1 */
	this.urlHashMap["deneme:3:11:1"] = "deneme.c:63,64";
	/* <S1>:7:1 */
	this.urlHashMap["deneme:3:7:1"] = "deneme.c:70";
	/* <S1>:19:1 */
	this.urlHashMap["deneme:3:19:1"] = "deneme.c:75,76";
	this.getUrlHash = function(sid) { return this.urlHashMap[sid];}
}
RTW_Sid2UrlHash.instance = new RTW_Sid2UrlHash();
function RTW_rtwnameSIDMap() {
	this.rtwnameHashMap = new Array();
	this.sidHashMap = new Array();
	this.rtwnameHashMap["<Root>"] = {sid: "deneme"};
	this.sidHashMap["deneme"] = {rtwname: "<Root>"};
	this.rtwnameHashMap["<S1>"] = {sid: "deneme:3"};
	this.sidHashMap["deneme:3"] = {rtwname: "<S1>"};
	this.rtwnameHashMap["<Root>/Basic PWM"] = {sid: "deneme:2"};
	this.sidHashMap["deneme:2"] = {rtwname: "<Root>/Basic PWM"};
	this.rtwnameHashMap["<Root>/Chart"] = {sid: "deneme:3"};
	this.sidHashMap["deneme:3"] = {rtwname: "<Root>/Chart"};
	this.rtwnameHashMap["<Root>/Regular ADC"] = {sid: "deneme:4"};
	this.sidHashMap["deneme:4"] = {rtwname: "<Root>/Regular ADC"};
	this.rtwnameHashMap["<Root>/Target Setup"] = {sid: "deneme:1"};
	this.sidHashMap["deneme:1"] = {rtwname: "<Root>/Target Setup"};
	this.rtwnameHashMap["<Root>/UART Setup"] = {sid: "deneme:5"};
	this.sidHashMap["deneme:5"] = {rtwname: "<Root>/UART Setup"};
	this.rtwnameHashMap["<Root>/UART Tx1"] = {sid: "deneme:7"};
	this.sidHashMap["deneme:7"] = {rtwname: "<Root>/UART Tx1"};
	this.rtwnameHashMap["<S1>:3"] = {sid: "deneme:3:3"};
	this.sidHashMap["deneme:3:3"] = {rtwname: "<S1>:3"};
	this.rtwnameHashMap["<S1>:7"] = {sid: "deneme:3:7"};
	this.sidHashMap["deneme:3:7"] = {rtwname: "<S1>:7"};
	this.rtwnameHashMap["<S1>:12"] = {sid: "deneme:3:12"};
	this.sidHashMap["deneme:3:12"] = {rtwname: "<S1>:12"};
	this.rtwnameHashMap["<S1>:11"] = {sid: "deneme:3:11"};
	this.sidHashMap["deneme:3:11"] = {rtwname: "<S1>:11"};
	this.rtwnameHashMap["<S1>:19"] = {sid: "deneme:3:19"};
	this.sidHashMap["deneme:3:19"] = {rtwname: "<S1>:19"};
	this.rtwnameHashMap["<S1>:3:1"] = {sid: "deneme:3:3:1"};
	this.sidHashMap["deneme:3:3:1"] = {rtwname: "<S1>:3:1"};
	this.rtwnameHashMap["<S1>:11:1"] = {sid: "deneme:3:11:1"};
	this.sidHashMap["deneme:3:11:1"] = {rtwname: "<S1>:11:1"};
	this.rtwnameHashMap["<S1>:7:1"] = {sid: "deneme:3:7:1"};
	this.sidHashMap["deneme:3:7:1"] = {rtwname: "<S1>:7:1"};
	this.rtwnameHashMap["<S1>:19:1"] = {sid: "deneme:3:19:1"};
	this.sidHashMap["deneme:3:19:1"] = {rtwname: "<S1>:19:1"};
	this.getSID = function(rtwname) { return this.rtwnameHashMap[rtwname];}
	this.getRtwname = function(sid) { return this.sidHashMap[sid];}
}
RTW_rtwnameSIDMap.instance = new RTW_rtwnameSIDMap();
