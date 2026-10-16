// sub_800F5438
int __fastcall sub_800F5438(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int i; // $s0
  int v6; // $v1
  int v7; // $v0
  int result; // $v0
  int v9; // $v0
  char v10; // $v0

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 77) == 64 )
    {
      v2 = *(unsigned __int8 *)(a1 + 8);
      v3 = v2 != 0;
      v4 = v2 + 1;
      if ( !v3 )
      {
        *(_BYTE *)(a1 + 8) = v4;
        for ( i = 0; i < 3; ++i )
        {
          v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 10);
          if ( v6 != 0 )
          {
            v7 = *(_DWORD *)(a1 + 376);
            *(_BYTE *)(v6 + 4) = i;
            *(_DWORD *)(v6 + 128) = v7;
          }
        }
      }
    }
    v3 = !sub_800B2738(a1);
    result = 35;
    if ( !v3 )
    {
      *(_WORD *)(a1 + 110) = 35;
      sub_800AF7EC(a1);
      return (int)sub_80024104(a1, 101);
    }
    return result;
  }
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 519) == 2 )
  {
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      v10 = 1;
      if ( *(char *)(a1 + 77) == -1 )
        goto LABEL_16;
    }
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    v9 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v9;
    if ( v9 << 16 == 0 )
    {
      v10 = *(_BYTE *)(a1 + 8) + 1;
LABEL_16:
      *(_BYTE *)(a1 + 8) = v10;
    }
  }
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800B2744(a1);
  return result;
}

