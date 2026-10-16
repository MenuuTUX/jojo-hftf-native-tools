// sub_800B74B8
int __fastcall sub_800B74B8(int a1, int a2)
{
  int v3; // $s0
  unsigned __int16 v5; // $a0
  unsigned __int16 v6; // $v1

  v3 = dword_800DAD10[40 * *(char *)(a1 + 310) + 17];
  sub_800B7260(a1, a2);
  v5 = _byteswap_ushort(*(_WORD *)(dword_800DAD08 + 1));
  v6 = *(_WORD *)(a1 + 106) - *(_WORD *)(v3 + 106);
  if ( (v6 & 0x8000) != 0 )
    v6 = *(_WORD *)(v3 + 106) - *(_WORD *)(a1 + 106);
  if ( v5 < (unsigned int)v6 )
    sub_800B89D8(a1, a2);
  return 0;
}

