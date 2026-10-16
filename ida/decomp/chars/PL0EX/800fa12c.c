// sub_800FA12C
int __fastcall sub_800FA12C(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0

  v1 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(*(_DWORD *)(a1 + 128) + 310) + 217;
  if ( v1 != 0 )
    v2 = *(_WORD *)(a1 + 106) - 49;
  else
    v2 = *(_WORD *)(a1 + 106) + 49;
  *(_WORD *)(a1 + 106) = v2;
  *(_WORD *)(a1 + 110) += 29;
  return sub_800268BC(a1, (int)off_800FCA54);
}

