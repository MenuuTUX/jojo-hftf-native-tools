// sub_8001B70C
int sub_8001B70C()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001ED60(0x14Cu, 0, 0, 0);
  byte_80089F50[0] = 0;
  byte_80089F51 = 0;
  dword_80089FB0[0] = (int)&dword_80115800;
  rect.y = 480;
  rect.x = 0;
  rect.w = 384;
  rect.h = 8;
  dword_80089F70[0] = dword_80079690;
  LoadImage(&rect, &dword_8010D800);
  sub_80027414(2, &rect.x, (__int16 *)&dword_8010D800);
  rect.y = 488;
  rect.x = 0;
  rect.w = 384;
  rect.h = 2;
  LoadImage(&rect, dword_80079628);
  return sub_80027414(2, &rect.x, (__int16 *)dword_80079628);
}

