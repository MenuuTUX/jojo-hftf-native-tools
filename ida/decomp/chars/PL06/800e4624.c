// sub_800E4624
int __fastcall sub_800E4624(int a1)
{
  _BYTE *v2; // $s0
  unsigned __int8 v3; // $v0
  char v4; // $v1
  int result; // $v0

  v2 = *(_BYTE **)(a1 + 380);
  v3 = *(_BYTE *)(a1 + 398) - 1;
  *(_BYTE *)(a1 + 398) = v3;
  if ( v3 == 255 )
  {
    ++*(_BYTE *)(a1 + 8);
    sub_800268BC(a1, off_800EA580);
    v2[355] = 0;
    v4 = *(_BYTE *)(a1 + 11);
    v2[6] = 1;
    v2[7] = 30;
    v2[329] = 4;
    v2[8] = 0;
    v2[330] = 6;
    v2[325] = 0;
    v2[262] = v4;
    return 6;
  }
  else
  {
    sub_80026A04(a1);
    result = 1;
    if ( v2[5] != 1 )
    {
      ++*(_BYTE *)(a1 + 8);
      return sub_800268BC(a1, off_800EA580);
    }
  }
  return result;
}

