// sub_800FC498
int __fastcall sub_800FC498(int a1)
{
  int v1; // $a2
  __int16 v2; // $a1
  __int16 v3; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v1 + 310) + 168;
  v2 = *(_WORD *)(a1 + 106);
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v3 = v2 - LOWORD(dword_800FE328[*(unsigned __int8 *)(a1 + 4)]);
  else
    v3 = v2 + LOWORD(dword_800FE328[*(unsigned __int8 *)(a1 + 4)]);
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) += HIWORD(dword_800FE328[*(unsigned __int8 *)(a1 + 4)]);
  *(_BYTE *)(a1 + 50) = *((_BYTE *)dword_800FE340 + *(unsigned __int8 *)(a1 + 4)) - 1;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, off_800FE61C);
}

