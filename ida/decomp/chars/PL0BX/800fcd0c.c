// sub_800FCD0C
int __fastcall sub_800FCD0C(int a1)
{
  int v2; // $v1
  int v3; // $v0
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 80;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 3;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v3 = *(unsigned __int8 *)(v2 + 2);
  v4 = 216;
  if ( v3 != 0 )
    v4 = 240;
  *(_WORD *)(a1 + 30) = v4;
  sub_800268BC(a1, (int)off_80103F8C[0]);
  return sub_800258F0(a1, 1u);
}

