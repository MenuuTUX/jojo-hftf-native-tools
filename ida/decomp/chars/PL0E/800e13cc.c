// sub_800E13CC
int __fastcall sub_800E13CC(int a1)
{
  int v2; // $a0
  int v3; // $v1
  char v5; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 304);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      *(_WORD *)(a1 + 12) = 12;
      *(_BYTE *)v2 = 1;
      *(_BYTE *)(v2 + 1) = 1;
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 517) = 1;
      *(_BYTE *)(v2 + 517) = 1;
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(v2 + 507) = 0;
      *(_WORD *)(v2 + 238) = 63;
      *(_WORD *)(v2 + 240) = 63;
      *(_BYTE *)(v3 + 32) = 1;
      *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
      v5 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(v2 + 506) = 8;
      *(_WORD *)(v2 + 5) = 1;
      *(_BYTE *)(v2 + 8) = 0;
      *(_BYTE *)(v2 + 7) = 0;
      *(_BYTE *)(v2 + 518) = v5;
    }
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    else
      return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 12) = 0;
    sub_80024104(a1, 267);
    return sub_800268BC(a1, (int)off_800E6F78);
  }
}

