// sub_8004BB74
int __fastcall sub_8004BB74(int a1, _BYTE *a2)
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
  int *v14; // $a0
  _BYTE *v15; // $a1
  int i; // $v1
  char v17; // $v0
  _BYTE *v18; // $a1
  int *v19; // $a0
  int v20; // $v1
  char v21; // $v0

  dword_80098D58 = VSync(-1) + 960;
  dword_80098D5C = 0;
  dword_80098D60 = (int)aCdReady;
  while ( 1 )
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
      return result;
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
    v13 = (unsigned __int8)byte_800634DE;
    if ( byte_800634DE != 0 )
      break;
    v13 = (unsigned __int8)byte_800634DD;
    if ( byte_800634DD != 0 )
    {
      byte_800634DD = 0;
      v18 = a2;
      v19 = dword_80098D48;
      v20 = 7;
      if ( a2 != nullptr )
      {
        do
        {
          v21 = *(_BYTE *)v19;
          v19 = (int *)((char *)v19 + 1);
          --v20;
          *v18++ = v21;
        }
        while ( v20 != -1 );
      }
      return v13;
    }
    result = 0;
    if ( a1 != 0 )
      return result;
  }
  byte_800634DE = 0;
  v14 = dword_80098D50;
  v15 = a2;
  if ( a2 == nullptr )
    return v13;
  for ( i = 7; i != -1; --i )
  {
    v17 = *(_BYTE *)v14;
    v14 = (int *)((char *)v14 + 1);
    *v15++ = v17;
  }
  return v13;
}

