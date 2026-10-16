// sub_800F7620
int __fastcall sub_800F7620(int a1)
{
  int v2; // $s2
  _BYTE *v3; // $s0
  int result; // $v0
  char v5; // $v1
  int v6; // $a0
  int v7; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_BYTE **)(a1 + 380);
  if ( v2 == 1 )
    goto LABEL_9;
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_20;
    *(_WORD *)(a1 + 12) = 30;
    *(_BYTE *)(a1 + 8) = 1;
    sub_800268BC(a1, off_800FD1E4);
LABEL_9:
    if ( *(char *)(a1 + 77) == -1 )
      ++*(_BYTE *)(a1 + 8);
    return sub_80026A04(a1);
  }
  if ( v2 != 2 )
  {
    if ( v2 != 3 )
    {
LABEL_20:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
    *(_BYTE *)(a1 + 8) = 4;
    sub_80024104(a1, 292);
    sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
    sub_800C80F8(a1, 1, 31, 79, *(_BYTE *)(a1 + 50) - 1);
    v5 = *(_BYTE *)(a1 + 11);
    v3[6] = 1;
    v3[7] = 22;
    v3[8] = 0;
    v3[262] = v5;
    if ( *(_BYTE *)(a1 + 401) != 0 )
    {
      v3[329] = 7;
      v3[330] = 4;
      v6 = a1;
      if ( *(_BYTE *)(a1 + 354) != 0 )
      {
        v7 = 32;
        goto LABEL_19;
      }
    }
    else
    {
      v3[329] = 5;
      v3[330] = 3;
      v6 = a1;
      if ( *(_BYTE *)(a1 + 354) != 0 )
      {
        v7 = 16;
LABEL_19:
        sub_800BC384(v6, v7);
      }
    }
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
    return sub_800268BC(a1, off_800FD1E8);
  }
  return result;
}

