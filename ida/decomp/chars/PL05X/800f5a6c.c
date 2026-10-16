// sub_800F5A6C
int __fastcall sub_800F5A6C(int a1)
{
  int v2; // $a2
  char v3; // $v0
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( (*(_BYTE *)(v2 + 397) & 4) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      if ( *(__int16 *)(a1 + 106) == *(__int16 *)(v2 + 106) )
        sub_800AF7EC(a1);
    }
    else
    {
      sub_800B428C((_DWORD *)a1);
      if ( sub_800B2738(a1) )
      {
        v3 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 8) = v3 + 1;
        sub_800B4AD0(a1, 0x10u);
      }
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 112);
    v5 = *(_DWORD *)(a1 + 104) + v4;
    v6 = v4 + *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) = v5;
    *(_DWORD *)(a1 + 112) = v6;
    *(_DWORD *)(a1 + 108) = *(_DWORD *)(v2 + 108);
    if ( sub_800B2738(a1) )
      return sub_800B2744(a1);
  }
  return sub_80026A04(a1);
}

