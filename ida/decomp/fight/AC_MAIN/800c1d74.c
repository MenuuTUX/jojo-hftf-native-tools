// sub_800C1D74
int __fastcall sub_800C1D74(int a1)
{
  char *v2; // $v1
  int result; // $v0
  int v4; // $v0
  bool v5; // dc
  int v6; // $v0
  __int16 v7; // $v1
  int v8; // $v0
  char v9; // $v0
  char v10; // $v0
  int v11; // $v1
  __int16 v12; // $v1
  unsigned __int8 v13; // $v0

  if ( !sub_800BB784(a1) || (v2 = &byte_80066CA0[*(char *)(a1 + 310)], result = (unsigned __int8)v2[39], v2[39] != 0) )
  {
    v4 = *(unsigned __int8 *)(a1 + 604);
    v5 = v4 == 0;
    v6 = v4 - 1;
    if ( !v5 )
    {
      v7 = *(_WORD *)(a1 + 132);
      *(_BYTE *)(a1 + 604) = v6;
      *(_WORD *)(a1 + 30) = v7;
      if ( v6 != 0 && (v6 & 2) == 0 )
        *(_WORD *)(a1 + 30) = v7 + *(unsigned __int8 *)(a1 + 603);
    }
    v8 = *(unsigned __int8 *)(a1 + 562);
    v5 = v8 == 0;
    v9 = v8 - 1;
    if ( !v5 )
      *(_BYTE *)(a1 + 562) = v9;
    if ( *(_BYTE *)(a1 + 506) == 25
      && (((unsigned __int8)*(_WORD *)(a1 + 470) | (unsigned __int8)*(_WORD *)(a1 + 486)) & 0xB0) != 0 )
    {
      v10 = *(_BYTE *)(a1 + 560);
      *(_WORD *)(a1 + 486) = 0;
      *(_BYTE *)(a1 + 560) = v10 + 1;
    }
    if ( *(char *)(a1 + 325) <= 0 )
    {
      v13 = *(_BYTE *)(a1 + 506);
      *(_BYTE *)(a1 + 521) = 0;
      *(_BYTE *)(a1 + 537) = v13;
      return ((int (__fastcall *)(int))off_800CBE1C[v13])(a1);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 317) != 0 )
        sub_80026A04(a1);
      v11 = *(unsigned __int8 *)(a1 + 5);
      --*(_BYTE *)(a1 + 325);
      if ( v11 == 1 && *(_BYTE *)(a1 + 6) != 1 )
      {
        v12 = *(_WORD *)(a1 + 486) | *(_WORD *)(a1 + 470);
        *(_WORD *)(a1 + 484) |= *(_WORD *)(a1 + 460);
        *(_WORD *)(a1 + 486) = v12;
      }
      result = 1;
      if ( *(_BYTE *)(a1 + 507) == 1 )
      {
        result = 7;
        if ( *(_BYTE *)(a1 + 546) == 1 && *(_BYTE *)(a1 + 311) == 7 )
          return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 96))(a1);
      }
    }
  }
  return result;
}

