// sub_800F898C
int __fastcall sub_800F898C(int a1)
{
  _WORD *v1; // $a1
  __int16 v2; // $v1
  int v3; // $v0
  __int16 v4; // $v1

  v1 = *(_WORD **)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  v2 = v1[15];
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 30) = v2 + 1;
  if ( v3 != 0 )
    v4 = v1[53] + aW2Y2_0[2 * *(unsigned __int8 *)(a1 + 4)];
  else
    v4 = v1[53] - aW2Y2_0[2 * *(unsigned __int8 *)(a1 + 4)];
  *(_WORD *)(a1 + 106) = v4;
  *(_WORD *)(a1 + 110) = v1[55] + aW2Y2_0[2 * *(unsigned __int8 *)(a1 + 4) + 1];
  return sub_800268BC(a1, (int)off_800FD2B0[0]);
}

