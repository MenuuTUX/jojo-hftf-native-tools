// sub_800FB2C4
int __fastcall sub_800FB2C4(int a1)
{
  _BYTE *v2; // $s0
  char v3; // $v0
  char v4; // $v1

  v2 = *(_BYTE **)(a1 + 348);
  if ( *(_BYTE *)(a1 + 77) != 1 || *(_BYTE *)(a1 + 354) == 0 )
    return sub_80026A04(a1);
  v3 = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 354) = 0;
  *(_BYTE *)(a1 + 8) = v3 + 1;
  v2[355] = 0;
  v4 = *(_BYTE *)(a1 + 11);
  v2[7] = 23;
  v2[329] = 2;
  v2[330] = 7;
  v2[6] = 1;
  v2[8] = 0;
  v2[325] = 0;
  v2[331] = 0;
  v2[345] = 1;
  v2[262] = v4;
  sub_800BC384(a1, (unsigned __int8)byte_801071A7);
  sub_80024104(a1, 305);
  sub_80024104(a1, 276);
  sub_800C80F8(a1, 2, 58, 111, 24);
  sub_80024104((int)v2, 12);
  return nullsub_42(a1);
}

