// sub_800AF5C8
int __fastcall sub_800AF5C8(int a1)
{
  int v2; // $s2
  int v3; // $s1
  char *v4; // $v1
  int result; // $v0
  int v6; // $v0
  bool v7; // dc
  int v8; // $v0
  __int16 v9; // $v1
  int v10; // $v0
  char v11; // $v0
  int v12; // $v0
  int v13; // $a0
  int v14; // $v1
  int v15; // $v1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(_DWORD *)(a1 + 384);
  if ( !sub_800BB784(a1) || (v4 = &byte_80066CA0[*(char *)(a1 + 310)], result = (unsigned __int8)v4[39], v4[39] != 0) )
  {
    v6 = *(unsigned __int8 *)(a1 + 604);
    v7 = v6 == 0;
    v8 = v6 - 1;
    if ( !v7 )
    {
      v9 = *(_WORD *)(a1 + 132);
      *(_BYTE *)(a1 + 604) = v8;
      *(_WORD *)(a1 + 30) = v9;
      if ( v8 != 0 && (v8 & 2) == 0 )
        *(_WORD *)(a1 + 30) = v9 + *(unsigned __int8 *)(a1 + 603);
    }
    v10 = *(unsigned __int8 *)(a1 + 562);
    v7 = v10 == 0;
    v11 = v10 - 1;
    if ( !v7 )
      *(_BYTE *)(a1 + 562) = v11;
    v12 = *(unsigned __int8 *)(a1 + 325) - 1;
    if ( *(char *)(a1 + 325) <= 0 )
    {
      if ( *(_BYTE *)(a1 + 513) == 1 && *(_WORD *)(a1 + 600) == 0 && *(_WORD *)(a1 + 110) == 35 )
      {
        *(_BYTE *)(a1 + 513) = 0x80;
        *(_BYTE *)(a1 + 506) = 26;
        *(_BYTE *)(a1 + 6) = 0;
        *(_BYTE *)(a1 + 10) = 0;
        *(_BYTE *)(a1 + 9) = 0;
        *(_BYTE *)(a1 + 8) = 0;
        *(_BYTE *)(a1 + 7) = 0;
      }
      v15 = *(unsigned __int8 *)(a1 + 506);
      *(_BYTE *)(a1 + 521) = 0;
      return ((int (__fastcall *)(int))off_800CB578[v15])(a1);
    }
    else
    {
      *(_BYTE *)(a1 + 325) = v12;
      if ( v12 << 24 == 0 )
        *(_BYTE *)(a1 + 341) = 0;
      if ( *(_BYTE *)(a1 + 341) != 0 )
        *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
      if ( *(_BYTE *)(a1 + 317) != 0 )
        sub_80026A04(a1);
      *(_WORD *)(a1 + 484) |= *(_WORD *)(a1 + 460);
      v13 = *(unsigned __int8 *)(a1 + 507);
      result = *(unsigned __int16 *)(a1 + 486) | *(unsigned __int16 *)(a1 + 470);
      *(_WORD *)(a1 + 486) = result;
      if ( v13 == 0 )
      {
        result = 19;
        if ( *(_BYTE *)(a1 + 546) == 0 )
        {
          v14 = *(char *)(a1 + 311);
          result = 25;
          if ( v14 == 19 || v14 == 25 )
          {
            result = (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 96))(a1);
            if ( result != 0 )
            {
              if ( *(_BYTE *)(v2 + 507) != 0 )
                *(_BYTE *)(v3 + 325) = 30;
              *(_BYTE *)(v3 + 325) = 30;
              return 30;
            }
          }
        }
      }
    }
  }
  return result;
}

