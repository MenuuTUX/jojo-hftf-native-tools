// sub_800E69D4
int __fastcall sub_800E69D4(int a1)
{
  int v1; // $a1
  int v2; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v1 + 4) == 2 )
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 7) = 0;
  if ( v2 == 1 )
    *(_WORD *)(a1 + 110) += 22;
  *(_BYTE *)(a1 + 176) = -125;
  return sub_800268BC(a1, (int)off_800ECACC[*(unsigned __int8 *)(a1 + 4)]);
}

