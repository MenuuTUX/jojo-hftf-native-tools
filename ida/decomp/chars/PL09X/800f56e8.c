// sub_800F56E8
int __fastcall sub_800F56E8(int a1)
{
  int v2; // $v0
  char v3; // $v0

  v2 = 0x20000;
  if ( *(_BYTE *)(a1 + 11) == 0 )
    v2 = -196608;
  *(_DWORD *)(a1 + 112) = v2 | 0x8000;
  v3 = *((_BYTE *)&loc_800F4818 + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 122) = *(_WORD *)(a1 + 110);
  *(_WORD *)(a1 + 12) = v3;
  sub_80024104(a1, 301);
  sub_800BB2A4(a1, 11);
  sub_800268BC(a1, off_800FCA98);
  return sub_800258F0(a1, 2u);
}

