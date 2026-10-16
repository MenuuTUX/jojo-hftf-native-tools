// sub_800F5678
int __fastcall sub_800F5678(int a1)
{
  int v3; // $v1
  int v4; // $v0
  int v5; // $v0
  int v6; // $v0

  if ( *(_BYTE *)(a1 + 396) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_WORD *)(a1 + 182) = 0;
      *(_BYTE *)(a1 + 396) = 0;
      return sub_800AF7EC(a1);
    }
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      v3 = *(unsigned __int8 *)(a1 + 11);
      *(_WORD *)(a1 + 182) = -4;
      if ( v3 != 0 )
        v4 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      else
        v4 = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) = v4;
      v5 = *(_DWORD *)(a1 + 112) + *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = v5;
      if ( v5 < 0 )
        *(_DWORD *)(a1 + 112) = 0;
    }
  }
  else if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  else
  {
    v6 = *(unsigned __int8 *)(a1 + 598) - 1;
    *(_BYTE *)(a1 + 598) = v6;
    if ( v6 << 24 == 0 )
      ++*(_BYTE *)(a1 + 8);
    if ( *(_BYTE *)(a1 + 313) != 0 && *(_BYTE *)(a1 + 396) == 0 && *(_BYTE *)(a1 + 519) == 2 )
      sub_800BB2A4(a1, 0);
    sub_800BB648((_DWORD *)a1);
  }
  return sub_80026A04(a1);
}

