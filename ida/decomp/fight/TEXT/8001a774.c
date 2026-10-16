// sub_8001A774
char *sub_8001A774()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001ED60(0x1E7u, 0, 0, 0);
  rect.y = 480;
  rect.x = 0;
  rect.w = 384;
  rect.h = 8;
  LoadImage(&rect, &dword_8010D800);
  sub_80027414(2, &rect.x, (__int16 *)&dword_8010D800);
  rect.y = 488;
  rect.x = 0;
  rect.w = 384;
  rect.h = 2;
  LoadImage(&rect, dword_8010DC00);
  sub_80027414(2, &rect.x, (__int16 *)dword_8010DC00);
  dword_80089FB0[0] = 0;
  dword_80089F70[0] = (int)&dword_80115800;
  byte_80089F50[0] = 24;
  byte_80089F51 = 16;
  return byte_80089F50;
}

