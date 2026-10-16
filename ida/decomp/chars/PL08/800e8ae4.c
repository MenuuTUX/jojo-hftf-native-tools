// sub_800E8AE4
int __fastcall sub_800E8AE4(int a1)
{
  __int16 v2; // $v0
  int v3; // $v1
  __int16 v4; // $v0
  __int16 v5; // $v0
  __int16 v6; // $v0

  *(_BYTE *)(a1 + 50) = 43;
  *(_WORD *)(a1 + 240) = 127;
  v2 = *(_WORD *)(a1 + 110);
  *(_BYTE *)(a1 + 184) = -96;
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) = v2 + 88;
  v4 = *(_WORD *)(a1 + 30);
  *(_WORD *)(a1 + 238) = 0;
  *(_WORD *)(a1 + 30) = v4 + 1;
  v5 = *(_WORD *)(a1 + 106);
  *(_WORD *)(a1 + 114) = 0;
  if ( v3 != 0 )
    v6 = v5 - 37;
  else
    v6 = v5 + 37;
  *(_WORD *)(a1 + 106) = v6;
  sub_800268BC(a1, (int)off_800ED47C);
  return sub_800258F0(a1, 1u);
}

