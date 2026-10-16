// sub_800E5FD0
int __fastcall sub_800E5FD0(int a1)
{
  int v2; // $s0
  __int16 v3; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  sub_800268BC(a1, (int)off_800EA5BC[0]);
  sub_800BB2A4(a1, 52);
  sub_80024104(v2, 293);
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v3 = *(_WORD *)(v2 + 106) + 80;
  else
    v3 = *(_WORD *)(v2 + 106) - 80;
  *(_WORD *)(a1 + 106) = v3;
  sub_800C7194(a1, 0x80u, 0);
  *(_WORD *)(a1 + 110) = 35;
  *(_BYTE *)(v2 + 543) = 0;
  return 35;
}

