// sub_800E624C
char *__fastcall sub_800E624C(int a1)
{
  int v2; // $s0
  int v3; // $v1
  int v4; // $a0
  bool v5; // dc
  char v6; // $v0
  char v7; // $v1

  v2 = *(_DWORD *)(a1 + 348);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 354) != 0 && *(__int16 *)(v2 + 110) >= 36 )
  {
    v3 = *(_DWORD *)(v2 + 116);
    v4 = *(_DWORD *)(v2 + 124);
    *(_DWORD *)(v2 + 108) += v3;
    v5 = *(__int16 *)(v2 + 110) >= 35;
    *(_DWORD *)(v2 + 116) = v3 + v4;
    if ( !v5 )
      *(_WORD *)(v2 + 110) = 35;
  }
  if ( *(_BYTE *)(a1 + 77) != 1 || *(_BYTE *)(a1 + 354) == 0 )
    return (char *)sub_80026A04(a1);
  v6 = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 354) = 0;
  *(_BYTE *)(a1 + 346) = 0;
  *(_BYTE *)(a1 + 8) = v6 + 1;
  *(_BYTE *)(v2 + 355) = 0;
  *(_DWORD *)(v2 + 264) = a1;
  v7 = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(v2 + 7) = 27;
  *(_BYTE *)(v2 + 329) = 16;
  *(_BYTE *)(v2 + 331) = 2;
  *(_BYTE *)(v2 + 6) = 1;
  *(_BYTE *)(v2 + 8) = 0;
  *(_BYTE *)(v2 + 330) = 0;
  *(_BYTE *)(v2 + 325) = 0;
  *(_BYTE *)(v2 + 345) = 1;
  *(_BYTE *)(v2 + 262) = v7;
  sub_800C80F8(a1, 2, 61, 69, 24);
  if ( sub_800BC384(a1, (unsigned __int8)byte_800F19A9) != 0 )
    *(_BYTE *)(v2 + 344) = 1;
  else
    sub_800C7CE0(3, 4080, 16);
  sub_80024104(a1, 276);
  sub_80029714((unsigned __int8 *)a1, 0xEu, 40);
  return sub_80024104(v2, 12);
}

