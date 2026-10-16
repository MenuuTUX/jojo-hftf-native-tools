// sub_800E16E0
int __fastcall sub_800E16E0(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int v5; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 16 )
  {
    sub_80026A04(a1);
    sub_800BB708(a1);
    result = 8;
    if ( *(_BYTE *)(v3 + 506) != 8 )
      return sub_800AF7EC(a1);
  }
  else
  {
    result = 32;
    if ( *(unsigned __int8 *)(a1 + 8) >= 0x11u )
    {
      if ( v2 == 32 )
      {
        sub_80026A04(a1);
        sub_800BB708(a1);
        *(_DWORD *)(a1 + 108) = *(_DWORD *)(v3 + 108);
        result = 35;
        if ( *(_BYTE *)(v3 + 543) == 2 )
        {
          *(_WORD *)(a1 + 110) = 35;
          return sub_800B2744(a1);
        }
      }
    }
    else
    {
      result = 35;
      if ( *(_BYTE *)(a1 + 8) == 0 )
      {
        if ( *(_WORD *)(a1 + 110) == 35 )
        {
          *(_BYTE *)(a1 + 8) = 16;
          v5 = off_800EA918;
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 32;
          v5 = off_800EA91C;
        }
        return sub_800268BC(a1, v5);
      }
    }
  }
  return result;
}

