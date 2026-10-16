// sub_8002C7AC
int __fastcall sub_8002C7AC(char a1)
{
  sub_80025280();
  dword_80066D20 = (int)&unk_8010C000;
  byte_80066CDF = 56;
  word_80066D1C = 32;
  word_80066D1E = 16;
  *(_DWORD *)byte_80066D50 = 0;
  dword_80066CEC = 0;
  *(_DWORD *)byte_80066D4C = 0;
  dword_80066CE8 = 0;
  byte_80066D28 = a1;
  word_80066D24 = 432;
  sub_8002B4E4((int)&dword_80066CD8, (int)dword_8008EBD8);
  if ( a1 >= 16 )
    return sub_8001A8BC();
  else
    return sub_8001A850();
}

