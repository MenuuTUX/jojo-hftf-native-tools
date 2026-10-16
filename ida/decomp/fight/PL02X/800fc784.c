// sub_800FC784
int __fastcall sub_800FC784(int a1)
{
  int v2; // $v1
  int v3; // $s0
  int v4; // $v1
  __int16 v5; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 2;
  sub_8002B450(6, 3);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v3 + 30);
  v4 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) += 116;
  if ( v4 != 0 )
    v5 = *(_WORD *)(a1 + 106) + 93;
  else
    v5 = *(_WORD *)(a1 + 106) - 93;
  *(_WORD *)(a1 + 106) = v5;
  *(_BYTE *)(a1 + 11) = 0;
  return sub_800268BC(a1, (int)off_80102314);
}

