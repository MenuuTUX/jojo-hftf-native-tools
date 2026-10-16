// sub_800E3C00
int __fastcall sub_800E3C00(int a1)
{
  int v1; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(v1 + 1);
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50);
    *(_WORD *)(a1 + 238) = *(_WORD *)(v1 + 238);
    *(_WORD *)(a1 + 240) = *(_WORD *)(v1 + 240);
    *(_WORD *)(a1 + 16) = *((_WORD *)dword_800E61C4 + *(char *)(v1 + 78));
    result = *(char *)(v1 + 136);
    if ( *(_BYTE *)(v1 + 136) != 0 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  return result;
}

