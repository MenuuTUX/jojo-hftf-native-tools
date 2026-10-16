// sub_8001AE9C
int sub_8001AE9C()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001ED60(0x18Fu, 0, 0, 0);
  rect.y = 480;
  rect.w = 384;
  rect.x = 0;
  rect.h = 8;
  LoadImage(&rect, &dword_8010D800);
  return sub_80027414(2, &rect.x, (__int16 *)&dword_8010D800);
}

