// sub_800F78D4
int __fastcall sub_800F78D4(int a1)
{
  int v2; // $s0
  __int16 v3; // $v1
  int v4; // $v1
  __int16 v5; // $v0
  __int16 v6; // $v1
  __int16 v7; // $v0
  char v8; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = 0;
  if ( *(_BYTE *)(a1 + 310) != 0 )
    v3 = 24;
  *(_WORD *)(a1 + 30) = v3;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  if ( v4 != 0 )
  {
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v7 = *(_WORD *)(v2 + 106) + 12;
    else
      v7 = *(_WORD *)(v2 + 106) - 12;
    *(_WORD *)(a1 + 106) = v7;
    v6 = *(_WORD *)(v2 + 110) + (sub_80025BF8() & 0x1F) + 53;
  }
  else
  {
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v5 = *(_WORD *)(v2 + 106) + 7;
    else
      v5 = *(_WORD *)(v2 + 106) - 7;
    *(_WORD *)(a1 + 106) = v5;
    v6 = *(_WORD *)(v2 + 110) + (sub_80025BF8() & 0x1F) + 63;
  }
  *(_WORD *)(a1 + 110) = v6;
  v8 = sub_80025BF8();
  sub_800268BC(a1, (int)*(&off_800FC3FC + (v8 & 3) + 45));
  sub_800BB2A4(a1, 23);
  return sub_800258F0(a1, 2u);
}

