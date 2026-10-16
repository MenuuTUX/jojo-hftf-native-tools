// sub_800F7F10
int __fastcall sub_800F7F10(int a1)
{
  unsigned int v2; // $s0
  int result; // $v0
  char v4; // $v0
  int v5; // $v0
  int v6; // $v0
  int v7; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    sub_800BB648((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      v5 = *(unsigned __int8 *)(a1 + 313);
      *(_BYTE *)(a1 + 77) = 0;
      if ( v5 != 0 )
      {
        sub_800FC60C(a1);
        sub_800BB2A4(a1, *(_BYTE *)(a1 + 14));
      }
    }
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      v6 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      if ( v6 << 16 == 0 || (result = *(_WORD *)(a1 + 460) & 0x20) == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)*(&off_80102A78 + *(unsigned __int8 *)(a1 + 9) + 1));
        v7 = *(unsigned __int8 *)(a1 + 11);
        result = -4096;
        *(_DWORD *)(a1 + 120) = -4096;
        if ( v7 == 0 )
        {
          result = 4096;
          *(_DWORD *)(a1 + 120) = 4096;
        }
      }
    }
    *(_BYTE *)(a1 + 77) = 0;
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
    {
      sub_800BB648((_DWORD *)a1);
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
    {
      v4 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 3;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      return sub_800FCAF0(a1, 1, 0);
    }
  }
  return result;
}

