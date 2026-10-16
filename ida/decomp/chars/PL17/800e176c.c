// sub_800E176C
int __fastcall sub_800E176C(int a1)
{
  int v2; // $a0
  int v3; // $a1
  int v4; // $t0
  unsigned __int8 v5; // $a0
  int v6; // $v0
  int v7; // $a0
  char v8; // $v1
  char v10; // $v1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(unsigned __int8 *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 128);
  if ( v3 == 1 )
    goto LABEL_8;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_20;
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 60;
    sub_80024104(v2, 108);
    sub_80029714((unsigned __int8 *)a1, 0xDu, 8);
    sub_800268BC(a1, (int)off_800E7934);
LABEL_8:
    if ( *(_WORD *)(a1 + 12) == 0 )
    {
      v5 = *(_BYTE *)(a1 + 310) + 2;
      ++*(_BYTE *)(a1 + 8);
      v6 = sub_80025548(v5, 0, 15);
      if ( v6 != 0 )
        *(_DWORD *)(v6 + 128) = a1;
    }
    v7 = a1;
    --*(_WORD *)(a1 + 12);
    return sub_80026A04(v7);
  }
  if ( v3 == 2 )
  {
    if ( byte_80066CAD[1] != 0 )
    {
      v8 = *(_BYTE *)(a1 + 11);
      *(_BYTE *)(a1 + 8) = 3;
      *(_BYTE *)(v2 + 7) = 33;
      *(_BYTE *)(v2 + 329) = 6;
      *(_BYTE *)(v2 + 330) = 6;
      *(_WORD *)(v2 + 110) = 35;
      *(_BYTE *)(v2 + 6) = 1;
      *(_BYTE *)(v2 + 8) = 0;
      *(_BYTE *)(v2 + 262) = v8;
      *(_BYTE *)(a1 + 354) = 0;
      *(_BYTE *)(v2 + 355) = 0;
      return sub_800268BC(a1, (int)off_800E7938);
    }
    if ( *(_BYTE *)(v2 + 6) == 4 || *(_BYTE *)(v2 + 355) == 0 )
    {
      v10 = *(_BYTE *)(a1 + 11);
      *(_BYTE *)(a1 + 8) = 3;
      *(_BYTE *)(v2 + 6) = 1;
      *(_BYTE *)(v2 + 7) = 22;
      *(_BYTE *)(v2 + 8) = 0;
      *(_BYTE *)(v2 + 329) = 4;
      *(_BYTE *)(v2 + 330) = 2;
      *(_BYTE *)(v2 + 262) = v10;
      *(_BYTE *)(a1 + 354) = 0;
      *(_BYTE *)(v2 + 355) = 0;
      *(_BYTE *)(a1 + 11) = *(__int16 *)(a1 + 106) < *(__int16 *)(v4 + 106);
      sub_800268BC(a1, off_800E793C);
      v7 = a1;
      return sub_80026A04(v7);
    }
    goto LABEL_22;
  }
LABEL_20:
  v7 = a1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    sub_800AF7EC(a1);
LABEL_22:
    v7 = a1;
  }
  return sub_80026A04(v7);
}

