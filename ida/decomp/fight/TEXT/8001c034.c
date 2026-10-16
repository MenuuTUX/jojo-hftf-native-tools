// sub_8001C034
int sub_8001C034()
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001C7FC(35, 35);
  sub_8001ED60(0x1FEu, 0, 0, 0);
  dword_80089FC8 = 0;
  dword_80089F88 = (int)&unk_8012D800;
  byte_80089F5C = 48;
  byte_80089F5D = 0;
  dword_80089FCC = 0;
  dword_80089F8C = (int)&unk_8012E800;
  byte_80089F5E = 24;
  byte_80089F5F = 16;
  dword_80089FD0 = 0;
  dword_80089F90 = (int)&unk_80132800;
  byte_80089F60 = 56;
  byte_80089F61 = 0;
  dword_80089FD4 = 0;
  dword_80089F94 = (int)&unk_80133800;
  byte_80089F62 = 56;
  byte_80089F63 = 16;
  dword_80089FEC = 0;
  dword_80089FAC = (int)&unk_801F9B00;
  byte_80089F6E = 52;
  byte_80089F6F = 16;
  rect.y = 503;
  rect.x = 0;
  rect.w = 16;
  rect.h = 1;
  LoadImage(&rect, dword_8007967C);
  sub_80027414(2, &rect.x, (__int16 *)dword_8007967C);
  rect.y = 488;
  rect.x = 0;
  rect.w = 384;
  rect.h = 2;
  LoadImage(&rect, dword_80079680);
  sub_80027414(2, &rect.x, (__int16 *)dword_80079680);
  rect.y = 490;
  rect.x = 0;
  rect.w = 64;
  rect.h = 1;
  LoadImage(&rect, dword_80079684);
  sub_80027414(2, &rect.x, (__int16 *)dword_80079684);
  rect.y = 480;
  rect.x = 0;
  rect.w = 384;
  rect.h = 8;
  LoadImage(&rect, dword_80079688);
  return sub_80027414(2, &rect.x, (__int16 *)dword_80079688);
}

