// sub_800E70B8
int __fastcall sub_800E70B8(int a1)
{
  int v2; // $v1
  __int16 v3; // $a0
  int v4; // $v0
  __int16 v5; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v3 = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 50) = 40;
  *(_BYTE *)(a1 + 29) = 1;
  *(_WORD *)(a1 + 110) = v3;
  v4 = *(unsigned __int8 *)(v2 + 2);
  v5 = 169;
  if ( v4 != 0 )
    v5 = 193;
  *(_WORD *)(a1 + 30) = v5;
  sub_800268BC(a1, off_800EE764);
  return sub_800258F0(a1, 1u);
}

