// sub_800F715C
int __fastcall sub_800F715C(int a1)
{
  _BYTE *v2; // $s2
  int result; // $v0
  int v4; // $s1
  char v5; // $v1

  v2 = *(_BYTE **)(a1 + 380);
  if ( *(_BYTE *)(a1 + 7) != 0 )
    return sub_800F6F6C(a1);
  v4 = *(unsigned __int8 *)(a1 + 8);
  if ( v4 == 1 )
    goto LABEL_11;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
LABEL_18:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
    *(_WORD *)(a1 + 12) = 30;
    *(_BYTE *)(a1 + 8) = 1;
    sub_800268BC(a1, (int)off_800FCFC4);
LABEL_11:
    if ( *(char *)(a1 + 77) == -1 )
      ++*(_BYTE *)(a1 + 8);
    return sub_80026A04(a1);
  }
  if ( v4 != 2 )
  {
    if ( v4 == 3 )
    {
      *(_BYTE *)(a1 + 8) = 4;
      sub_80024104(a1, 292);
      sub_80029714((unsigned __int8 *)a1, 0xDu, 8);
      sub_800C80F8(a1, 1, 31, 79, *(_BYTE *)(a1 + 50) - 1);
      v5 = *(_BYTE *)(a1 + 11);
      v2[7] = 22;
      v2[6] = 1;
      v2[8] = 0;
      v2[329] = 5;
      v2[330] = 3;
      v2[262] = v5;
      if ( *(_BYTE *)(a1 + 354) != 0 )
        sub_800BC384(a1, 16);
      return sub_80026A04(a1);
    }
    goto LABEL_18;
  }
  result = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    *(_WORD *)(a1 + 12) = result;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 3;
    return sub_800268BC(a1, (int)off_800FCFC8);
  }
  return result;
}

