// sub_800FE3DC
int __fastcall sub_800FE3DC(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  sub_80026A04(a1);
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800FF0FC(a1);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
    return sub_800FF0FC(a1);
  if ( *(_BYTE *)(v2 + 506) != 8 )
    return sub_800FF0FC(a1);
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 != 0 )
    return sub_800FF0FC(a1);
  return result;
}

