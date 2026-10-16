// sub_8002C8E4
int __fastcall sub_8002C8E4(char a1)
{
  sub_80025280();
  dword_80066D20 = (int)dword_8010B800;
  byte_80066CDF = 48;
  *(_DWORD *)byte_80066D4C = 0x80000;
  dword_80066CE8 = 0x80000;
  *(_DWORD *)byte_80066D50 = 0;
  dword_80066CEC = 0;
  word_80066D1C = 32;
  word_80066D1E = 16;
  byte_80066D28 = a1;
  word_80066D24 = 432;
  dword_80066DB8 = (int)&unk_8010C000;
  byte_80066D77 = 56;
  *(_DWORD *)byte_80066DE8 = 0;
  dword_80066D84 = 0;
  *(_DWORD *)byte_80066DE4 = 0;
  dword_80066D80 = 0;
  word_80066DB4 = 32;
  word_80066DB6 = 16;
  byte_80066DC0 = a1;
  word_80066DBC = 432;
  sub_8002B4E4((int)&dword_80066CD8, (int)dword_8008EBD8);
  sub_8002B4E4((int)byte_80066D70, (int)dword_800921D8);
  if ( a1 >= 16 )
    return sub_8001A8BC();
  else
    return sub_8001A850();
}

