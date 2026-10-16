// sub_800C6F58
char *__fastcall sub_800C6F58(int a1)
{
  int v2; // $s0
  int v3; // $v0
  unsigned __int8 v4; // $v0

  sub_800C7C34(a1);
  v2 = *(_DWORD *)(a1 + 264);
  v3 = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 24) + 48 * *(unsigned __int8 *)(v2 + 312);
  v4 = sub_80026630(0, 0, *(unsigned __int8 *)(v3 + 6), *(unsigned __int8 *)(v3 + 7));
  sub_800C7874(v2, v4, *(_BYTE *)(a1 + 327));
  if ( *(_BYTE *)(a1 + 331) == 0 )
    sub_800C798C(v2);
  return sub_8002468C(a1);
}

