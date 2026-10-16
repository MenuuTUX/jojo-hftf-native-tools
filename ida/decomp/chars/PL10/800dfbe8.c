// sub_800DFBE8
char *__fastcall sub_800DFBE8(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int v7; // $v1
  int v8; // $v0
  int v9; // $v1
  char *result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 513);
  v3 = *(_DWORD *)(a1 + 380);
  if ( v2 != 0 && *(_BYTE *)(a1 + 77) == 79 )
  {
    v4 = *(unsigned __int8 *)(a1 + 8);
    v5 = v4 != 0;
    v6 = v4 + 1;
    if ( !v5 )
    {
      *(_BYTE *)(a1 + 8) = v6;
      v7 = *(__int16 *)(v3 + 106);
      v8 = *(__int16 *)(a1 + 106) - v7;
      if ( v8 < 0 )
        v8 = v7 - *(__int16 *)(a1 + 106);
      if ( v8 < 65 )
      {
        v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 11);
        if ( v9 != 0 )
        {
          *(_DWORD *)(v9 + 128) = a1;
          *(_BYTE *)(v9 + 4) = 1;
        }
      }
    }
  }
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = (char *)sub_800B2738(a1);
  if ( result != nullptr )
  {
    if ( *(_BYTE *)(a1 + 513) != 0 )
    {
      *(_WORD *)(a1 + 110) = 35;
      sub_800AF7EC(a1);
      return sub_80024104(a1, 101);
    }
    else
    {
      return (char *)sub_800B2744(a1);
    }
  }
  return result;
}

