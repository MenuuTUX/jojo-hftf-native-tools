// sub_8004B8F4
int __fastcall sub_8004B8F4(int a1, _BYTE *a2)
{
  int v4; // $v1
  int v5; // $v0
  bool v6; // dc
  int result; // $v0
  char v8; // $s1
  int v9; // $v0
  char v10; // $s0
  int v11; // $v0
  int v12; // $v0
  int v13; // $a2
  _BYTE *v14; // $a1
  int *v15; // $a0
  int v16; // $v1
  char v17; // $v0

  dword_80098D58 = VSync(-1) + 960;
  dword_80098D5C = 0;
  dword_80098D60 = (int)aCdSync;
  do
  {
    if ( dword_80098D58 >= VSync(-1) && (v4 = dword_80098D5C, ++dword_80098D5C, v4 <= 3932160) )
    {
      v5 = 0;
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
      v5 = -1;
    }
    v6 = v5 != 0;
    result = -1;
    if ( v6 )
      break;
    if ( CheckCallback() != 0 )
    {
      v8 = *(_BYTE *)dword_800634C4 & 3;
      while ( 1 )
      {
        v9 = sub_8004B390();
        v10 = v9;
        v6 = v9 == 0;
        v11 = v9 & 4;
        if ( v6 )
          break;
        v6 = v11 == 0;
        v12 = v10 & 2;
        if ( !v6 )
        {
          if ( dword_80063204 != nullptr )
            dword_80063204((unsigned __int8)byte_800634DD, dword_80098D48);
          v12 = v10 & 2;
        }
        if ( v12 != 0 && dword_80063200 != nullptr )
          dword_80063200((unsigned __int8)byte_800634DC, dword_80098D40);
      }
      *(_BYTE *)dword_800634C4 = v8;
    }
    v13 = (unsigned __int8)byte_800634DC;
    if ( byte_800634DC == 2 || byte_800634DC == 5 )
    {
      byte_800634DC = 2;
      v14 = a2;
      v15 = dword_80098D40;
      v16 = 7;
      if ( a2 != nullptr )
      {
        do
        {
          v17 = *(_BYTE *)v15;
          v15 = (int *)((char *)v15 + 1);
          --v16;
          *v14++ = v17;
        }
        while ( v16 != -1 );
      }
      return v13;
    }
    result = 0;
  }
  while ( a1 == 0 );
  return result;
}

