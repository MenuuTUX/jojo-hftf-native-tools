// sub_800F6B54
int __fastcall sub_800F6B54(int a1)
{
  int v2; // $s2
  unsigned int v3; // $v1
  int result; // $v0
  int *v5; // $a1
  bool v6; // dc
  int v7; // $v1
  int v8; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) == 1 )
    sub_800BB708(a1);
  v3 = *(unsigned __int8 *)(a1 + 8);
  result = v3 < 0x11;
  if ( v3 == 16 )
  {
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    v6 = !sub_800B2738(a1);
    result = 32;
    if ( v6 )
      return result;
    *(_BYTE *)(a1 + 8) = 32;
    *(_DWORD *)(a1 + 108) = 2293760;
    sub_800268BC(a1, off_801000F8);
    goto LABEL_15;
  }
  if ( *(unsigned __int8 *)(a1 + 8) >= 0x11u )
  {
    result = 32;
    if ( v3 != 32 )
      return result;
LABEL_15:
    sub_80026A04(a1);
    v7 = *(unsigned __int8 *)(v2 + 543);
    if ( *(unsigned __int8 *)(a1 + 543) != v7 )
    {
      *(_BYTE *)(a1 + 543) = v7;
      sub_800268BC(a1, *((_DWORD *)&off_801000F8 + *(unsigned __int8 *)(a1 + 543)));
      v8 = *(unsigned __int8 *)(a1 + 543);
      if ( v8 != 2 )
        goto LABEL_21;
      *(_BYTE *)(a1 + 11) = *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) < 192;
    }
    v8 = *(unsigned __int8 *)(a1 + 543);
LABEL_21:
    if ( (v8 == 1 || v8 == 4) && *(char *)(a1 + 77) == -1 )
    {
      if ( *(_BYTE *)(a1 + 507) != 1 )
        return sub_800AF7EC(a1);
    }
    else
    {
      v6 = sub_800FB7A4(v2) != 0;
      result = 1;
      if ( v6 )
        return result;
      if ( *(_BYTE *)(a1 + 507) != 1 )
        return sub_800AF7EC(a1);
    }
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
    return sub_800AF7EC(a1);
  }
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    if ( sub_800F8404(a1) << 24 != 0 )
    {
      *(_BYTE *)(a1 + 8) = 16;
      v5 = (int *)off_800FFFAC;
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 32;
      v5 = (int *)off_801000F8;
    }
    return sub_800268BC(a1, (int)v5);
  }
  return result;
}

