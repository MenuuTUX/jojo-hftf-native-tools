// sub_800F604C
int __fastcall sub_800F604C(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1
  int v5; // $a0
  int v6; // $v1
  char v7; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) == 2 && *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  v4 = *(unsigned __int8 *)(a1 + 8);
  v5 = *(unsigned __int8 *)(a1 + 507);
  if ( v4 == 1 )
  {
    sub_800BB7BC(a1);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
    if ( *(__int16 *)(v2 + 110) < 36 )
    {
      v7 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 8) = v7 + 1;
      sub_800B4AD0(a1, 0x10u);
    }
    return sub_80026A04(a1);
  }
  if ( v4 >= 2 )
  {
    if ( v4 != 3 )
    {
LABEL_17:
      if ( *(_BYTE *)(v2 + 506) != 8 )
        sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    result = sub_800B2738(a1);
    if ( result != 0 )
      return sub_800B2744(a1);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_17;
    if ( v5 == 2 )
    {
      v6 = *(_DWORD *)(a1 + 124);
      *(_BYTE *)(a1 + 8) = 3;
      if ( v6 > 0 )
        *(_DWORD *)(a1 + 124) = -524288;
      return sub_800B4AD0(a1, 0xBu);
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 1;
      return sub_800268BC(a1, (int)off_801005CC);
    }
  }
  return result;
}

