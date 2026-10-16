// sub_8001BBC4
int __fastcall sub_8001BBC4(unsigned __int8 a1)
{
  int result; // $v0

  sub_8001ED60(0x190u, 0, 0, 0);
  dword_80089FB0[0] = 0;
  dword_80089F70[0] = (int)&dword_80115800;
  byte_80089F50[0] = 56;
  byte_80089F51 = 0;
  if ( a1 != 0 )
    word_800797B0 = 160;
  else
    word_800797B0 = 0;
  word_800797B2 = 488;
  word_800797B4 = 208;
  word_800797B6 = 1;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
  result = a1;
  if ( a1 == 0 )
  {
    sub_8001ED60(0xDDu, 0, 0, 0);
    word_800797B0 = 0;
    word_800797B2 = 480;
    word_800797B4 = 384;
    word_800797B6 = 8;
    LoadImage((RECT *)&word_800797B0, &dword_8010D800);
    return sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
  }
  return result;
}

