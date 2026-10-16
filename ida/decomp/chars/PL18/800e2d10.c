// sub_800E2D10
int __fastcall sub_800E2D10(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $a0
  int v5; // $v0
  int v6; // $v1

  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (*(_BYTE *)(a1 + 137) & 0xF) == 0xF )
  {
    *(_DWORD *)(a1 + 112) = dword_800E4B84[sub_80025BF8() & 7];
    v3 = dword_800E4B64[sub_80025BF8() & 7];
    v4 = *(char *)(a1 + 137) >> 4;
    *(_DWORD *)(a1 + 116) = v3;
    if ( v4 == 1 )
    {
      v5 = 4 * v3;
    }
    else
    {
      if ( v4 != 2 )
        goto LABEL_8;
      v5 = v3 / 4;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 112) = 0x200000;
    v5 = dword_800E4B64[sub_80025BF8() & 7];
  }
  *(_DWORD *)(a1 + 116) = v5;
LABEL_8:
  if ( *(_BYTE *)(v2 + 11) == 0 )
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
  v6 = *(_DWORD *)(a1 + 116);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  if ( v6 <= 0 )
  {
    if ( v6 >= 0 )
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 80;
    else
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) - ((sub_80025BF8() & 0xF) - 80);
  }
  else
  {
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + (sub_80025BF8() & 0xF | 0x50);
  }
  sub_800268BC(a1, (int)off_800E70CC);
  sub_800BB2A4(a1, *(_BYTE *)(a1 + 4));
  return sub_800258F0(a1, 2u);
}

