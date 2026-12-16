#pragma once
#include <stdint.h>
#include <stddef.h>
#include <string.h>
namespace kpm {
inline size_t encode(const char* cmd,uint8_t* out,size_t cap){
 size_t n=strlen(cmd);if(!n||n+2>cap)return 0;
 for(size_t i=0;i<n;i++)if((unsigned char)cmd[i]<32||(unsigned char)cmd[i]>126||cmd[i]==';')return 0;
 out[0]=2;memcpy(out+1,cmd,n);out[n+1]=';';return n+2;
}
struct Frame{
 enum Event{NONE,COMPLETE,ACK,XON,XOFF,JUNK,INVALID};
 char text[256]={};size_t n=0;bool active=false,quoted=false;
 Event feed(uint8_t b){
  if(b==0x11)return XON;
  if(b==0x13)return XOFF;
  if(b==2){active=true;quoted=false;n=0;text[0]=0;return NONE;}
  if(!active)return b==6?ACK:JUNK;
  if(b==';'&&!quoted){active=false;return COMPLETE;}
  if(b<32||b>126||n>=sizeof(text)-1){active=false;return INVALID;}
  if(b=='"')quoted=!quoted;
  text[n++]=(char)b;text[n]=0;return NONE;
 }
};
}
