// sub_800E48AC
int __fastcall sub_800E48AC(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0

  v1 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(*(_DWORD *)(a1 + 128) + 310) + 218;
  if ( v1 != 0 )
    v2 = *(_WORD *)(a1 + 106) + 97;
  else
    v2 = *(_WORD *)(a1 + 106) - 97;
  *(_WORD *)(a1 + 106) = v2;
  *(_WORD *)(a1 + 110) += 55;
  return sub_800268BC(a1, off_800E7250);
}

