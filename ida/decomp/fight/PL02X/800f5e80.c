// sub_800F5E80
int __fastcall sub_800F5E80(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int v4; // $v1
  __int16 v6; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 304);
  if ( *(__int16 *)(a1 + 110) < 36 )
  {
    if ( *(_BYTE *)(v2 + 517) == 0 )
      return sub_800AF7EC(a1);
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      sub_800268BC(a1, (int)off_800FFDA4);
      ++*(_BYTE *)(a1 + 8);
    }
    if ( *(_BYTE *)(a1 + 8) != 1 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      goto LABEL_16;
    }
    if ( *(_BYTE *)(v3 + 32) != 0 )
    {
      v6 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      if ( v6 == -1 )
        goto LABEL_13;
    }
    else if ( *(_BYTE *)(v2 + 506) != 8 )
    {
LABEL_13:
      sub_800268BC(a1, off_800FFDA8);
      ++*(_BYTE *)(a1 + 8);
    }
LABEL_16:
    if ( *(_BYTE *)(a1 + 507) != 2 && *(_BYTE *)(a1 + 518) != 5 )
      sub_800BB708(a1);
    return sub_80026A04(a1);
  }
  v4 = *(_DWORD *)(a1 + 124);
  *(_BYTE *)(a1 + 7) = 5;
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 116) = -65536;
    *(_DWORD *)(a1 + 124) = -32768;
  }
  return sub_80026A04(a1);
}

