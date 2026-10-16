// sub_800F6674
int __fastcall sub_800F6674(int a1)
{
  unsigned int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int *v5; // $a1
  int v6; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  result = v2 < 0x11;
  if ( v2 == 16 )
  {
    sub_80026A04(a1);
    v6 = *(unsigned __int8 *)(v3 + 543);
    if ( *(unsigned __int8 *)(a1 + 543) != v6 )
    {
      *(_BYTE *)(a1 + 543) = v6;
      if ( (unsigned __int8)v6 == 1 )
        sub_800268BC(a1, off_80100128);
    }
    result = 8;
    if ( *(_BYTE *)(v3 + 506) != 8 )
      return sub_800AF7EC(a1);
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 0x11u )
  {
    result = 32;
    if ( v2 == 32 )
    {
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800B2744(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    if ( sub_800F8404(a1) << 24 != 0 )
    {
      *(_BYTE *)(a1 + 8) = 32;
      v5 = (int *)off_800FFFAC;
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 16;
      *(_BYTE *)(a1 + 543) = *(_BYTE *)(v3 + 543);
      v5 = (int *)off_80100124;
    }
    return sub_800268BC(a1, (int)v5);
  }
  return result;
}

