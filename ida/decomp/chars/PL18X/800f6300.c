// sub_800F6300
int __fastcall sub_800F6300(int a1)
{
  int v1; // $s0
  int v2; // $s1
  int v4; // $v1
  char v5; // $v0
  int v6; // $v1
  __int16 v7; // $v1
  BOOL v8; // $v0

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 7) != 0 )
    return sub_800F60E8(a1);
  v4 = *(unsigned __int8 *)(a1 + 8);
  if ( v4 == 1 )
    goto LABEL_14;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_25;
    if ( *(_BYTE *)(a1 + 507) != 0 && *(__int16 *)(a1 + 110) >= 36 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      return sub_800268BC(a1, off_800FA4B0);
    }
    v5 = *(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 8) = v5 + 1;
    *(_BYTE *)(v2 + 543) = 0;
    sub_800268BC(a1, (int)off_800FA4D4[0]);
LABEL_14:
    if ( *(_BYTE *)(v2 + 543) != 0 )
    {
      if ( *(_BYTE *)(v2 + 543) == 1 )
      {
        *(_BYTE *)(v2 + 543) = 0;
        return sub_800AF7EC(v1);
      }
      ++*(_BYTE *)(v1 + 8);
      *(_BYTE *)(v2 + 543) = 0;
      sub_800B4AD0(v1, 9u);
      v6 = 0x80000;
      if ( *(_BYTE *)(v1 + 11) != 0 )
        v6 = -524288;
      *(_DWORD *)(v1 + 112) = v6;
      *(_WORD *)(v1 + 12) = 10;
    }
    goto LABEL_27;
  }
  if ( v4 == 2 )
  {
    if ( *(_WORD *)(a1 + 12) == 0 )
    {
      *(_BYTE *)(a1 + 8) = -1;
      return sub_800B4AD0(a1, 0x18u);
    }
    v7 = *(_WORD *)(a1 + 12) - 1;
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    *(_WORD *)(a1 + 12) = v7;
    return sub_80026A04(a1);
  }
  if ( v4 == 3 )
  {
    sub_800B428C((_DWORD *)a1);
    v8 = sub_800B2738(v1);
    a1 = v1;
    if ( v8 )
      return sub_800B2744(v1);
    return sub_80026A04(a1);
  }
LABEL_25:
  if ( *(char *)(a1 + 77) == -1 )
  {
    sub_800AF7EC(a1);
LABEL_27:
    a1 = v1;
  }
  return sub_80026A04(a1);
}

