// sub_800AA794
int __fastcall sub_800AA794(int a1, int a2)
{
  int v2; // $a3
  int result; // $v0
  char v4; // $v1

  v2 = *(_DWORD *)(a2 + 368);
  if ( *(_WORD *)(a2 + 110) != 35 )
    return sub_800AA498(a1, a2);
  v4 = *(_BYTE *)(a2 + 6);
  *(_BYTE *)(a2 + 7) = 26;
  *(_BYTE *)(v2 + 6) = v4;
  *(_BYTE *)(v2 + 7) = *(_BYTE *)(a2 + 7);
  *(_BYTE *)(v2 + 8) = *(_BYTE *)(a2 + 8);
  result = *(_DWORD *)(a2 + 264);
  *(_DWORD *)(v2 + 264) = result;
  return result;
}

