// sub_800C72EC
char *__fastcall sub_800C72EC(int a1)
{
  int v2; // $v0
  unsigned __int8 v3; // $v0

  sub_800C7C34(a1);
  v2 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 264) + 300) + 24)
     + 48 * *(unsigned __int8 *)(*(_DWORD *)(a1 + 264) + 312);
  v3 = sub_80026630(0, 0, *(unsigned __int8 *)(v2 + 6), *(unsigned __int8 *)(v2 + 7));
  sub_800C7874(a1, v3, *(_BYTE *)(a1 + 327));
  if ( *(_BYTE *)(a1 + 331) == 0 )
    sub_800C7B1C(a1);
  return sub_8002468C(a1);
}

