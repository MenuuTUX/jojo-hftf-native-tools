// sub_800E49E4
int __fastcall sub_800E49E4(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0

  v1 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(*(_DWORD *)(a1 + 128) + 310) + 219;
  if ( v1 != 0 )
    v2 = *(_WORD *)(a1 + 106) - 3;
  else
    v2 = *(_WORD *)(a1 + 106) + 3;
  *(_WORD *)(a1 + 106) = v2;
  *(_WORD *)(a1 + 110) += 36;
  return sub_800268BC(a1, (int)off_800E7258);
}

