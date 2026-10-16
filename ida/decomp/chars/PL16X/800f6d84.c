// sub_800F6D84
int __fastcall sub_800F6D84(int a1)
{
  int v2; // $v1
  _BYTE *v3; // $s0
  int result; // $v0
  char v5; // $v0
  char v6; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_BYTE **)(a1 + 380);
  if ( v2 == 1 )
    goto LABEL_9;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_15;
    *(_WORD *)(a1 + 12) = 30;
    *(_BYTE *)(a1 + 8) = 1;
    v3[345] = 1;
    sub_800268BC(a1, (int)off_800FC468);
LABEL_9:
    if ( *(char *)(a1 + 77) == -1 )
      ++*(_BYTE *)(a1 + 8);
    return sub_80026A04(a1);
  }
  if ( v2 != 2 )
  {
    if ( v2 == 3 )
    {
      v5 = *(_BYTE *)(a1 + 50);
      *(_BYTE *)(a1 + 8) = 4;
      sub_800C80F8(a1, 1, 36, 63, v5 - 1);
      sub_80024104((int)v3, 4);
      v6 = *(_BYTE *)(a1 + 11);
      v3[7] = 22;
      v3[329] = 7;
      v3[6] = 1;
      v3[8] = 0;
      v3[330] = 4;
      v3[262] = v6;
      sub_800BC384(a1, 16);
      return sub_80026A04(a1);
    }
LABEL_15:
    if ( *(char *)(a1 + 77) == -1 )
      sub_800AF7EC(a1);
    return sub_80026A04(a1);
  }
  result = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    *(_WORD *)(a1 + 12) = result;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 3;
    return sub_800268BC(a1, (int)off_800FC498);
  }
  return result;
}

