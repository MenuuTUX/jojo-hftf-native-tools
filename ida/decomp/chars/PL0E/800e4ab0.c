// sub_800E4AB0
int __fastcall sub_800E4AB0(int a1)
{
  _BYTE *v1; // $a1
  __int16 v2; // $v0
  char v3; // $v1
  __int16 v4; // $v1
  __int16 v5; // $v0

  v1 = *(_BYTE **)(a1 + 128);
  v2 = *(_WORD *)(a1 + 110);
  *(_BYTE *)(a1 + 1) = 0;
  v3 = v1[50];
  *(_WORD *)(a1 + 110) = v2 + 92;
  *(_BYTE *)(a1 + 50) = v3 - 1;
  v4 = 2;
  if ( v1[11] != 0 )
    v4 = -2;
  v5 = *(_WORD *)(a1 + 106);
  *(_WORD *)(a1 + 114) = v4;
  *(_WORD *)(a1 + 106) = v5 + v4;
  *(_WORD *)(a1 + 30) = 24 * (char)v1[310] + 168;
  return sub_800268BC(a1, (int)off_800E6FF8);
}

