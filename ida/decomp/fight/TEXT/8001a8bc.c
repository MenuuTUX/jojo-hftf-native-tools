// sub_8001A8BC
int sub_8001A8BC()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001ED60(0x208u, 0, 17, 0);
  rect.y = 480;
  rect.w = 384;
  rect.x = 0;
  rect.h = 8;
  LoadImage(&rect, &dword_8010D800);
  return sub_80027414(2, &rect.x, (__int16 *)&dword_8010D800);
}

