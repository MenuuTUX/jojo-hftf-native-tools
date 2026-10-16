// sub_8001B25C
int sub_8001B25C()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001C7FC(40, 0);
  sub_8001ED60(0xF6u, 0, 0, 0);
  dword_80089FEC = 0;
  dword_80089FAC = (int)&unk_801F9B00;
  byte_80089F6E = 52;
  byte_80089F6F = 16;
  rect.x = 0;
  rect.y = 503;
  rect.w = 16;
  rect.h = 1;
  LoadImage(&rect, dword_80079624);
  sub_80027414(2, &rect.x, (__int16 *)dword_80079624);
  dword_80089FCC = 0;
  dword_80089F8C = (int)&unk_80118800;
  byte_80089F5E = 48;
  byte_80089F5F = 0;
  rect.x = 0;
  rect.y = 496;
  rect.w = 384;
  rect.h = 1;
  LoadImage(&rect, dword_80079628);
  sub_80027414(2, &rect.x, (__int16 *)dword_80079628);
  dword_80089FC8 = 0;
  dword_80089F88 = (int)&dword_80115800;
  byte_80089F5C = 24;
  byte_80089F5D = 16;
  rect.x = 0;
  rect.y = 488;
  rect.w = 384;
  rect.h = 8;
  LoadImage(&rect, dword_8007962C);
  sub_80027414(2, &rect.x, (__int16 *)dword_8007962C);
  rect.x = 0;
  rect.y = 480;
  rect.w = 384;
  rect.h = 8;
  LoadImage(&rect, dword_80079630);
  return sub_80027414(2, &rect.x, (__int16 *)dword_80079630);
}

