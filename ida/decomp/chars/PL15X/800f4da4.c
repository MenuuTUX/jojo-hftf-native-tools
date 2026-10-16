// sub_800F4DA4
int __fastcall sub_800F4DA4(int a1)
{
  int v2; // $v1

  v2 = -1048576;
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v2 = 0x100000;
  *(_DWORD *)(a1 + 116) = -360448;
  *(_DWORD *)(a1 + 112) = v2;
  *(_WORD *)(a1 + 12) = 6;
  *(_WORD *)(a1 + 14) = 6;
  sub_80024104(a1, 275);
  sub_800BB2A4(a1, 1);
  return sub_800268BC(a1, off_800F7530);
}

