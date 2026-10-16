// sub_8001C4A8
int sub_8001C4A8()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001C7FC(42, 42);
  sub_8001ED60(0x206u, 0, 0, 0);
  dword_80089FEC = 0;
  dword_80089FAC = (int)&unk_801F9B00;
  byte_80089F6E = 52;
  byte_80089F6F = 16;
  dword_80089FC8 = 0;
  dword_80089F88 = (int)&dword_80115800;
  byte_80089F5C = 36;
  byte_80089F5D = 0;
  rect.y = 503;
  rect.x = 0;
  rect.w = 16;
  rect.h = 1;
  LoadImage(&rect, dword_80079624);
  sub_80027414(2, &rect.x, (__int16 *)dword_80079624);
  rect.y = 488;
  rect.x = 0;
  rect.w = 320;
  rect.h = 1;
  LoadImage(&rect, dword_80079628);
  sub_80027414(2, &rect.x, (__int16 *)dword_80079628);
  rect.y = 480;
  rect.w = 384;
  rect.x = 0;
  rect.h = 8;
  LoadImage(&rect, dword_8007962C);
  return sub_80027414(2, &rect.x, (__int16 *)dword_8007962C);
}

