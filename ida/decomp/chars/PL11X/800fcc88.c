// sub_800FCC88
int __fastcall sub_800FCC88(int a1)
{
  int v2; // $v0
  __int16 v3; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0x80;
  v3 = 170;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 194;
  *(_WORD *)(a1 + 30) = v3;
  sub_800268BC(a1, off_80101124);
  sub_800258F0(a1, 1u);
  return sub_800FCCF0(a1);
}

