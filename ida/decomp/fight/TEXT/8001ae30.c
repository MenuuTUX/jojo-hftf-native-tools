// sub_8001AE30
int sub_8001AE30()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001ED60(0x2D0u, 0, 0, 0);
  rect.y = 482;
  rect.w = 384;
  rect.x = 0;
  rect.h = 6;
  LoadImage(&rect, dword_8010A000);
  return sub_80027414(2, &rect.x, (__int16 *)dword_8010A000);
}

