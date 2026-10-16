// sub_8001CEF8
int sub_8001CEF8()
{
  __int16 *v0; // $s1
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001C7FC(37, 0);
  byte_80066D28 = 6;
  sub_8001ED60(0x200u, 0, 0, 0);
  rect.y = 480;
  rect.x = 0;
  rect.w = 384;
  rect.h = 8;
  LoadImage(&rect, &dword_8010D800);
  sub_80027414(2, &rect.x, (__int16 *)&dword_8010D800);
  dword_80089FEC = 0;
  dword_80089FAC = (int)&unk_801F9B00;
  byte_80089F6E = 52;
  byte_80089F6F = 16;
  rect.x = 0;
  rect.y = 503;
  rect.w = 16;
  v0 = (__int16 *)dword_80079628;
  rect.h = 1;
  LoadImage(&rect, dword_80079628);
  sub_80027414(2, &rect.x, v0);
  sub_8001ED60(0x201u, 0, 0, 0);
  byte_80089F50[0] = 0;
  byte_80089F51 = 0;
  dword_80089FB0[0] = (int)dword_80115800;
  byte_80089F5C = 0;
  byte_80089F5D = 0;
  rect.x = 0;
  rect.y = 489;
  rect.w = 384;
  rect.h = 1;
  dword_80089F70[0] = dword_8007961C;
  dword_80089FC8 = dword_80079620;
  dword_80089F88 = dword_80079694;
  LoadImage(&rect, dword_80079674);
  sub_80027414(2, &rect.x, (__int16 *)dword_80079674);
  ((void (*)(void))unk_800A50A4)();
  sub_8001ED60(0x202u, 0, 0, 0);
  byte_80089F58 = 48;
  byte_80089F59 = 16;
  dword_80089FC0 = 0;
  rect.x = 0;
  rect.y = 504;
  rect.w = 384;
  rect.h = 2;
  dword_80089F80 = dword_80079698;
  LoadImage(&rect, &dword_8010D800);
  sub_80027414(2, &rect.x, (__int16 *)&dword_8010D800);
  byte_80089F5A = 56;
  byte_80089F5B = 16;
  dword_80089FC4 = 0;
  rect.x = 0;
  rect.y = 491;
  rect.w = 384;
  rect.h = 2;
  dword_80089F84 = dword_8007969C;
  LoadImage(&rect, dword_80079628);
  sub_80027414(2, &rect.x, (__int16 *)dword_80079628);
  return ((int (*)(void))unk_800A549C)();
}

