// sub_800E4558
int __fastcall sub_800E4558(int a1)
{
  int v2; // $s2
  int result; // $v0
  char v4; // $v1
  int v5; // $v0
  __int16 v6; // $v0

  v2 = a1 + 396;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 78) == 37 )
      {
        v6 = *(_WORD *)(a1 + 12) + 1;
        *(_WORD *)(a1 + 12) = v6;
        if ( (v6 & 3) == 0 && *(_BYTE *)(v2 + 14) == 0 )
          *(_BYTE *)(v2 + 14) = 1;
      }
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
    }
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 186);
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    v5 = *(unsigned __int8 *)(a1 + 519);
    *(_BYTE *)(a1 + 184) = 0;
    *(_WORD *)(a1 + 12) = 0;
    *(_BYTE *)(a1 + 176) = v4;
    sub_800268BC(a1, (int)*(&off_800ED624 + v5 + 4));
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 49);
    sub_800BB30C(a1);
    *(_BYTE *)(v2 + 14) = 0;
    return (int)sub_80024104(a1, 277);
  }
  return result;
}

