// sub_800E3318
int __fastcall sub_800E3318(int a1)
{
  int v2; // $v1
  _BYTE *v3; // $a0
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int v7; // $v1
  __int16 v8; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_BYTE **)(a1 + 368);
  if ( v2 != 0 )
  {
    if ( v2 != 1 )
    {
      result = 9;
      if ( *(char *)(a1 + 77) != -1 && v3[506] == 9 )
        return sub_80026A04(a1);
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)a1 = 0;
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      v3[507] = 0;
      v3[517] = 0;
      return result;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 0;
  }
  v4 = *(__int16 *)(a1 + 12);
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    if ( v4 == 4 )
    {
      v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
      if ( v6 != 0 )
      {
        *(_DWORD *)(v6 + 128) = a1;
        *(_BYTE *)(v6 + 4) = 1;
      }
    }
    else if ( v4 == 10 )
    {
      v7 = *(unsigned __int8 *)(a1 + 11);
      ++*(_BYTE *)(a1 + 8);
      if ( v7 != 0 )
        v8 = *(_WORD *)(a1 + 106) + 61;
      else
        v8 = *(_WORD *)(a1 + 106) - 61;
      *(_WORD *)(a1 + 106) = v8;
    }
  }
  else
  {
    v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
    if ( v5 != 0 )
    {
      *(_DWORD *)(v5 + 128) = a1;
      *(_BYTE *)(v5 + 4) = 0;
    }
  }
  result = *(unsigned __int16 *)(a1 + 12) + 1;
  *(_WORD *)(a1 + 12) = result;
  return result;
}

