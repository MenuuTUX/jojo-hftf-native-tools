// sub_800F4D2C
int __fastcall sub_800F4D2C(int a1)
{
  int v2; // $s2
  int v3; // $s0

  v2 = *(_DWORD *)(a1 + 304);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 7) = 0;
  sub_800BB2A4(a1, 11);
  if ( *(_BYTE *)(a1 + 519) != 0 && *(_BYTE *)(v2 + 32) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_800268BC(a1, (int)off_800FFDE4[0]);
    *(_BYTE *)(v3 + 518) = 0;
    *(_BYTE *)(v3 + 519) = 2;
    if ( *(_BYTE *)(a1 + 519) == 2 )
    {
      *(_BYTE *)(v3 + 519) = 3;
      sub_800268BC(a1, (int)off_800FFDE8);
    }
    *(_BYTE *)v3 = 1;
    *(_BYTE *)(v3 + 1) = 1;
    *(_BYTE *)(v3 + 506) = 9;
    *(_WORD *)(v3 + 5) = 1;
    *(_BYTE *)(v3 + 8) = 0;
    *(_BYTE *)(v3 + 7) = 0;
    *(_WORD *)(v3 + 106) = *(_WORD *)(a1 + 106);
    *(_WORD *)(v3 + 110) = *(_WORD *)(a1 + 110);
    *(_BYTE *)(a1 + 517) = 1;
    *(_BYTE *)(v3 + 517) = 1;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(v3 + 507) = 0;
    *(_BYTE *)(v3 + 502) = *(_BYTE *)(a1 + 502);
    *(_BYTE *)(v3 + 11) = *(_BYTE *)(a1 + 11);
    *(_BYTE *)(a1 + 528) = 1;
    return sub_800F74F0(v3);
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_800268BC(a1, (int)off_800FFDD8);
  }
}

