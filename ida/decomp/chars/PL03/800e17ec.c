// sub_800E17EC
int __fastcall sub_800E17EC(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int v5; // $v1
  int v6; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = 35;
    if ( *(_BYTE *)(v3 + 543) != 0 )
    {
      result = 32;
      if ( *(_WORD *)(a1 + 110) == 35 )
      {
        *(_BYTE *)(a1 + 8) = 16;
        return 16;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 32;
      }
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 32;
    if ( v2 == 16 )
    {
      sub_80026A04(a1);
      result = 8;
      if ( *(_BYTE *)(v3 + 506) != 8 )
        return sub_800AF7EC(a1);
    }
    else if ( v2 == 32 )
    {
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800B2744(a1);
    }
  }
  else
  {
    result = 35;
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      v5 = *(__int16 *)(a1 + 110);
      *(_BYTE *)(a1 + 8) = 1;
      if ( v5 == 35 )
        v6 = off_800EA918;
      else
        v6 = off_800EA91C;
      return sub_800268BC(a1, v6);
    }
  }
  return result;
}

