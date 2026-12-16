#include "../KPM_Campo/rsframe.h"
#include <cassert>
#include <iostream>
using namespace kpm;
int main(){uint8_t out[96];auto n=encode("VRQ",out,sizeof(out));const uint8_t want[]={2,'V','R','Q',';'};assert(n==sizeof(want)&&!memcmp(out,want,n));assert(encode("AXQ:I1,AX3",out,sizeof(out))==12&&out[0]==2&&out[1]=='A');assert(encode("CNQ:I1",out,sizeof(out))==8&&out[0]==2&&out[1]=='C');assert(!encode("VRQ;",out,sizeof(out)));assert(!encode("VRQ\n",out,sizeof(out)));assert(!encode("VRQ",out,4));
 Frame f;assert(f.feed(0x13)==Frame::XOFF);assert(f.feed(0x11)==Frame::XON);assert(f.feed(6)==Frame::ACK);assert(f.feed('J')==Frame::JUNK);assert(f.feed(2)==Frame::NONE);const char*s="CNS:I1,\"A;BASS\";";for(size_t i=0;i<strlen(s);i++)assert(f.feed(s[i])==(i==strlen(s)-1?Frame::COMPLETE:Frame::NONE));assert(!strcmp(f.text,"CNS:I1,\"A;BASS\""));
 assert(f.feed(2)==Frame::NONE);s="AXS:I1,AX3,-6.5,0;";for(size_t i=0;i<strlen(s);i++)assert(f.feed(s[i])==(i==strlen(s)-1?Frame::COMPLETE:Frame::NONE));assert(!strcmp(f.text,"AXS:I1,AX3,-6.5,0"));assert(f.feed(2)==Frame::NONE);assert(f.feed(0x80)==Frame::INVALID);assert(f.feed(2)==Frame::NONE);for(int i=0;i<255;i++)assert(f.feed('a')==Frame::NONE);assert(f.feed('a')==Frame::INVALID);
 std::cout<<"PASS: framing literal STX, VRQ/CNQ/AXQ, ACK, XON/XOFF, quoted semicolon, mono response, malformed and overflow\n";
}
