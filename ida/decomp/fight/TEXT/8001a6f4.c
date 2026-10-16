// sub_8001A6F4
int __fastcall sub_8001A6F4(unsigned __int8 a1)
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001ED60(*((_WORD *)dword_80059EFC + a1), 0, 0, 0);
  rect.y = 480;
  rect.w = 384;
  rect.x = 0;
  rect.h = 8;
  LoadImage(&rect, &dword_8010D800);
  return sub_80027414(2, &rect.x, (__int16 *)&dword_8010D800);
}

