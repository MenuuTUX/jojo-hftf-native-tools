// sub_8001D2D4
int sub_8001D2D4()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001C98C();
  sub_8001ED60(0xABu, 0, 0, 0);
  dword_80089FC8 = 0;
  dword_80089F88 = (int)&unk_800F3800;
  byte_80089F5C = 48;
  byte_80089F5D = 16;
  rect.y = 488;
  rect.w = 384;
  rect.x = 0;
  rect.h = 8;
  LoadImage(&rect, &dword_8010D800);
  return sub_80027414(2, &rect.x, (__int16 *)&dword_8010D800);
}

