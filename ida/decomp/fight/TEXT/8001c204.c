// sub_8001C204
int sub_8001C204()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001C7FC(33, 33);
  sub_8001ED60(0x1FAu, 0, 0, 0);
  dword_80089FEC = 0;
  dword_80089FAC = (int)&unk_801F9B00;
  byte_80089F6E = 52;
  byte_80089F6F = 16;
  dword_80089FC8 = 0;
  dword_80089F88 = (int)&unk_8012D800;
  byte_80089F5C = 36;
  byte_80089F5D = 0;
  dword_80089FCC = 0;
  dword_80089F8C = (int)&unk_80132800;
  byte_80089F5E = 24;
  byte_80089F5F = 16;
  rect.y = 503;
  rect.x = 0;
  rect.w = 16;
  rect.h = 1;
  LoadImage(&rect, dword_80079624);
  sub_80027414(2, &rect.x, (__int16 *)dword_80079624);
  rect.y = 488;
  rect.x = 0;
  rect.w = 352;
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

