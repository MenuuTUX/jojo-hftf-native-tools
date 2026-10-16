// sub_800F59A4
int __fastcall sub_800F59A4(int a1)
{
  int result; // $v0
  unsigned int v3; // $v1
  char v4; // $v0
  bool v5; // dc
  __int16 v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int v9; // $v0

  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( sub_800B0160(a1) )
      return sub_800B01D8(a1);
  }
  sub_80026A04(a1);
  v3 = *(unsigned __int8 *)(a1 + 8);
  result = v3 < 2;
  if ( v3 == 1 )
  {
    sub_800BB648((_DWORD *)a1);
    v4 = *(_BYTE *)(a1 + 598) + 1;
    *(_BYTE *)(a1 + 598) = v4;
    v5 = v4 < 4;
    result = v4 < 25;
    if ( !v5 )
    {
      v6 = *(_WORD *)(a1 + 460);
      if ( result == 0 )
        v6 = 0;
      v7 = v6 & 0x2000;
      if ( *(_BYTE *)(a1 + 610) == 0 )
        v7 = v6 & 0x8000;
      v5 = v7 != 0;
      result = 32;
      if ( !v5 )
      {
        *(_BYTE *)(a1 + 598) = 32;
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        v8 = 4 * *(_DWORD *)(a1 + 120);
        *(_BYTE *)(a1 + 8) = result;
        *(_DWORD *)(a1 + 120) = v8;
      }
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v3 == 2 )
    {
      sub_800BB648((_DWORD *)a1);
      v9 = *(unsigned __int8 *)(a1 + 598) - 1;
      *(_BYTE *)(a1 + 598) = v9;
      result = v9 << 24;
      if ( result == 0 )
      {
        if ( sub_800B1094(a1) )
        {
          return sub_800B10C0(a1);
        }
        else if ( sub_800B0160(a1) )
        {
          return sub_800B0174(a1);
        }
        else if ( sub_800B0F10(a1) )
        {
          return sub_800B0F3C(a1);
        }
        else
        {
          return sub_800AF7EC(a1);
        }
      }
    }
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 611) = 0;
    *(_BYTE *)(a1 + 598) = 0;
    *(_BYTE *)(a1 + 77) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    return sub_800F5B88();
  }
  return result;
}

