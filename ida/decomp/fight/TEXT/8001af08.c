// sub_8001AF08
int __fastcall sub_8001AF08(unsigned __int8 a1)
{
  RECT rect; // [sp+10h] [-8h] BYREF

  sub_8001ED60(*((_WORD *)dword_800EDF2C + a1), 0, 0, 0);
  rect.x = 0;
  rect.y = 480;
  rect.w = 384;
  rect.h = 8;
  LoadImage(&rect, dword_8010A000);
  sub_80027414(2, &rect.x, (__int16 *)dword_8010A000);
  rect.w = 192;
  rect.x = 0;
  rect.y = 480;
  rect.h = 1;
  LoadImage(&rect, &dword_8010D800);
  sub_80027414(2, &rect.x, (__int16 *)&dword_8010D800);
  sub_8001ED60(0x194u, 0, 0, 0);
  rect.x = 0;
  rect.y = 488;
  rect.w = 384;
  rect.h = 8;
  LoadImage(&rect, &dword_8010D800);
  sub_80027414(2, &rect.x, (__int16 *)&dword_8010D800);
  dword_80089F70[0] = (int)&dword_80115800;
  byte_80089F50[0] = 36;
  dword_80089FB0[0] = 0;
  byte_80089F51 = 0;
  dword_80089FB4 = (int)&unk_80125800;
  dword_80089F74 = (int)&unk_8011E800;
  byte_80089F52 = 0;
  byte_80089F53 = 0;
  return 36;
}

