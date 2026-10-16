// sub_800E0B60
int __fastcall sub_800E0B60(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $v0
  char v5; // $v0

  if ( *(_BYTE *)(a1 + 507) == 2 && *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 543) = 0;
    if ( v3 == 2 )
    {
      v4 = *(_DWORD *)(a1 + 124);
      *(_BYTE *)(a1 + 8) = 2;
      if ( v4 > 0 )
        *(_DWORD *)(a1 + 124) = -524288;
      return sub_800B4AD0(a1, 0xBu);
    }
    v5 = *(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 8) = v5 + 1;
    sub_800268BC(a1, (int)off_800EAEC0);
  }
  if ( *(_BYTE *)(a1 + 8) == 1 )
  {
    if ( *(_BYTE *)(a1 + 543) != 0 )
    {
      if ( *(__int16 *)(a1 + 110) < 36 )
      {
        sub_800AF7EC(a1);
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 2;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = -26624;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 112) = 0;
        sub_800B4AD0(a1, 0xBu);
      }
    }
    return sub_80026A04(a1);
  }
  else
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    result = sub_800B2738(a1);
    if ( result != 0 )
      return sub_800B2744(a1);
  }
  return result;
}

