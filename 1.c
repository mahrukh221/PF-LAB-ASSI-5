#include <stdio.h>

int main() {
	int devicetype;
	int code;
	printf("the device types are:\n");
	printf("1.laptop\n""2.smarter\n""3.router\n");
	printf("enter device type");
	scanf("%d",&devicetype);
	if (devicetype==1) {
		printf("10.wont turn on\n""11.overheating\n""12.slow performance\n");
		printf("enter symptom code");
		scanf("%d",&code);
		if (code==10) {
			printf("Check power adapter andbattery connections. Try a ifferent power outlet. Remove attery and hold power buttonor 30 seconds.");
		}
	   if (code==11) {
	   	    printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage"); 
	   }
	   if (code==12) {
	   	printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM  if necessary. Defragment hard drive.");
	   }
	}if (devicetype==2) {
		printf("20.battery drains fast\n""21.no signal\n""22.touchscreen unrensponsive\n");
		printf("enter symptomcode");
		scanf("%d",&code);
		if (code==20) {
			printf("Run battery calibration tool  and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
		}
		if (code==21) {
			printf("Check SIM card and network settings. Toggle airplane  mode. Update carrier settings.  Check for network outages.");
					}
		if (code==22) {
			printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.");
		}
	}if (devicetype==3) {
		printf("30.no internet connection\n""31.wifi signal weal\n""32.device cant connect\n");
		printf("enter symptom code");
		scanf("%d",&code);
		if (code==30) {
			printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
		}if (code==31) {
		 printf("Reposition router and check  antenna connections. Reduce  interference from other devices. Change Wi-Fi channel. Consider range extender.");
if (code == 32 ){
printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.")	;
}
    }
    return 0;
}}
