// sub_8001BCF4
int sub_8001BCF4()
{
  unsigned __int8 v0; // $a0

  v0 = byte_800A36C9[off_80059B9C + 2146814264];
  if ( v0 == 16 )
    v0 = 6;
  sub_8001CB2C(v0);
  sub_8001ED60(0x266u, 0, 0, 0);
  dword_80089F70[0] = (int)&dword_8010B800;
  byte_80089F50[0] = 32;
  byte_80089F51 = 0;
  word_800797B0 = 0;
  word_800797B2 = 490;
  word_800797B4 = 384;
  word_800797B6 = 2;
  LoadImage((RECT *)&word_800797B0, &dword_8010D800);
  return sub_80027414(2, &word_800797B0, (__int16 *)&dword_8010D800);
}

