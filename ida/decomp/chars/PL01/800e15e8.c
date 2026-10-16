// sub_800E15E8
int __fastcall sub_800E15E8(int a1)
{
  int v1; // $s0
  int v2; // $v1
  int v3; // $s1
  char v5; // $v0
  int v6; // $v1
  __int16 v7; // $v1
  BOOL v8; // $v0

  v1 = a1;
  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
    goto LABEL_12;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_23;
    if ( *(_BYTE *)(a1 + 507) != 0 && *(__int16 *)(a1 + 110) >= 36 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      return sub_800268BC(a1, off_800EA27C);
    }
    v5 = *(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 8) = v5 + 1;
    *(_BYTE *)(v3 + 543) = 0;
    sub_800268BC(a1, (int)off_800EA2A0);
LABEL_12:
    if ( *(_BYTE *)(v3 + 543) != 0 )
    {
      if ( *(_BYTE *)(v3 + 543) == 1 )
      {
        *(_BYTE *)(v3 + 543) = 0;
        return sub_800AF7EC(v1);
      }
      ++*(_BYTE *)(v1 + 8);
      *(_BYTE *)(v3 + 543) = 0;
      sub_800B4AD0(v1, 9u);
      v6 = 0x80000;
      if ( *(_BYTE *)(v1 + 11) != 0 )
        v6 = -524288;
      *(_DWORD *)(v1 + 112) = v6;
      *(_WORD *)(v1 + 12) = 10;
    }
    goto LABEL_25;
  }
  if ( v2 == 2 )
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
  if ( v2 == 3 )
  {
    sub_800B428C((_DWORD *)a1);
    v8 = sub_800B2738(v1);
    a1 = v1;
    if ( v8 )
      return sub_800B2744(v1);
    return sub_80026A04(a1);
  }
LABEL_23:
  if ( *(char *)(a1 + 77) == -1 )
  {
    sub_800AF7EC(a1);
LABEL_25:
    a1 = v1;
  }
  return sub_80026A04(a1);
}

