// sub_8004C6C0
int __fastcall sub_8004C6C0(int a1)
{
  bool v2; // dc
  int v3; // $v0
  int result; // $v0

  dword_80098D58 = VSync(-1) + 960;
  dword_80098D5C = 0;
  dword_80098D60 = (int)aCdDatasync;
  do
  {
    if ( dword_80098D58 >= VSync(-1) && (v2 = dword_80098D5C <= 3932160, ++dword_80098D5C, v2) )
    {
      v3 = 0;
    }
    else
    {
      puts(aCdTimeout);
      printf(
        "%s:(%s) Sync=%s, Ready=%s\n",
        (const char *)dword_80098D60,
        off_80063224[(unsigned __int8)byte_8006321D],
        off_800632A4[(unsigned __int8)byte_800634DC],
        off_800632A4[(unsigned __int8)byte_800634DD]);
      sub_8004C2D0();
      v3 = -1;
    }
    v2 = v3 != 0;
    result = -1;
    if ( v2 )
      break;
    result = 0;
    if ( (*(_DWORD *)dword_80063508 & 0x1000000) == 0 )
      break;
    result = 1;
  }
  while ( a1 == 0 );
  return result;
}

