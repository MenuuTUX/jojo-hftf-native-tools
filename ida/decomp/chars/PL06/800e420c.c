// sub_800E420C
int __fastcall sub_800E420C(int a1)
{
  _BYTE *v2; // $s1
  int v3; // $s2
  int result; // $v0
  bool v5; // dc
  char v6; // $v1

  v2 = *(_BYTE **)(a1 + 380);
  sub_80026A04(a1);
  v3 = *(char *)(a1 + 77);
  result = 2;
  if ( v3 == 1 )
  {
    ++*(_BYTE *)(a1 + 8);
    v5 = sub_800BC384(a1, 16) != 0;
    result = 22;
    if ( !v5 )
    {
      v2[355] = 0;
      v6 = *(_BYTE *)(a1 + 11);
      *(_BYTE *)(a1 + 354) = 0;
      v2[7] = 22;
      v2[329] = 5;
      v2[6] = 1;
      v2[8] = 0;
      v2[330] = 4;
      v2[325] = 0;
      v2[262] = v6;
      return 4;
    }
  }
  else if ( v3 == 2 )
  {
    sub_800C80F8(a1, 1, 115, 88, 24);
    result = (int)sub_80024104((int)v2, 28);
    *(_BYTE *)(a1 + 77) = 0;
  }
  return result;
}

