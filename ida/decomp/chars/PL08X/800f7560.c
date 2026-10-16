// sub_800F7560
int __fastcall sub_800F7560(int a1)
{
  unsigned int v2; // $v1
  int result; // $v0
  char v4; // $v0
  char v5; // $v0
  bool v6; // dc
  __int16 v7; // $v1
  unsigned __int16 v8; // $a1
  int v9; // $a0
  int v10; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( sub_800B0160(a1) )
      return sub_800B01D8(a1);
    sub_80026A04(a1);
    sub_800BB648((_DWORD *)a1);
    v5 = *(_BYTE *)(a1 + 598) + 1;
    *(_BYTE *)(a1 + 598) = v5;
    v6 = v5 < 4;
    result = v5 < 25;
    if ( !v6 )
    {
      v7 = *(_WORD *)(a1 + 460);
      if ( result == 0 )
        v7 = 0;
      result = v7 & 0x2000;
      if ( *(_BYTE *)(a1 + 610) != 0 )
      {
        v8 = 24;
        if ( (v7 & 0x2000) != 0 )
          return result;
        v9 = a1;
      }
      else
      {
        result = v7 & 0x8000;
        v8 = 23;
        if ( v7 < 0 )
          return result;
        v9 = a1;
      }
      v10 = 2 * *(_DWORD *)(v9 + 120);
      ++*(_BYTE *)(v9 + 8);
      *(_DWORD *)(v9 + 120) = v10;
      return sub_800B4AD0(v9, v8);
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
    {
      result = sub_800B46A4(a1);
      if ( result == 0 )
      {
        sub_80026A04(a1);
        sub_800BB648((_DWORD *)a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800AF7EC(a1);
      }
    }
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
    {
      v4 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 611) = 0;
      *(_BYTE *)(a1 + 598) = 0;
      *(_BYTE *)(a1 + 77) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      return sub_800F7844();
    }
  }
  return result;
}

