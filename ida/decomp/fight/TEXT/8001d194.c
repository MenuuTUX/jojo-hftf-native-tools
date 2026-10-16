// sub_8001D194
int sub_8001D194()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  dword_800797B8 = (int)dword_80115800;
  sub_8001ED60(0x268u, 0, 0, 0);
  rect.y = 480;
  rect.x = 0;
  rect.w = 384;
  rect.h = 8;
  LoadImage(&rect, dword_8010A000);
  sub_80027414(2, &rect.x, (__int16 *)dword_8010A000);
  byte_80089F50[0] = 24;
  dword_80089FB0[0] = 0;
  byte_80089F51 = 16;
  rect.y = 488;
  rect.w = 384;
  rect.h = 18;
  rect.x = 0;
  dword_80089F70[0] = dword_80079618[0];
  LoadImage(&rect, &dword_8010D800);
  sub_80027414(2, &rect.x, (__int16 *)&dword_8010D800);
  dword_80089FBC = 0;
  byte_80089F56 = 44;
  byte_80089F57 = 0;
  byte_80089F54 = 0;
  byte_80089F55 = 0;
  dword_80089F7C = dword_8007961C;
  dword_80089FB8 = dword_80079620;
  dword_80089F78 = dword_80079694;
  return 44;
}

