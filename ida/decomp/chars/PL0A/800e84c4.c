// sub_800E84C4
int __fastcall sub_800E84C4(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int v4; // $v1
  int v5; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 7) = *((_BYTE *)dword_800EA078 + v4);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v2 + 310);
  if ( v4 == 0 )
    *(_WORD *)(a1 + 110) = 35;
  v5 = *(unsigned __int8 *)(a1 + 4);
  if ( v5 == 14 )
  {
    sub_800BC074(v3, -102, 62);
    sub_80024104(v2, 268);
    sub_800BB530(v2, 1u);
    *(_DWORD *)(a1 + 128) = v3;
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) - 4;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
  }
  else if ( (unsigned __int8)(v5 - 21) < 2u )
  {
    *(_BYTE *)(a1 + 176) = -125;
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
    *(_WORD *)(a1 + 30) = 24 * *(char *)(v3 + 310) + 216;
  }
  return sub_800268BC(a1, (int)*(&off_800ED0D8 + *(unsigned __int8 *)(a1 + 4)));
}

