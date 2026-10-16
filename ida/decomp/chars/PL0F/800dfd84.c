// sub_800DFD84
int __fastcall sub_800DFD84(int a1)
{
  int v2; // $a0
  char v3; // $a1
  int result; // $v0
  int v5; // $v0
  int v6; // $v1

  if ( *(unsigned __int16 *)(a1 + 524) == 49152 && *(_BYTE *)(a1 + 519) != 0 )
  {
    if ( *(_BYTE *)(a1 + 519) == 1 )
    {
      sub_800268BC(a1, off_800E8BDC);
      v2 = a1;
      v3 = 9;
    }
    else
    {
      sub_800268BC(a1, (int)off_800E8BE8);
      v2 = a1;
      v3 = 10;
    }
    sub_800BB2A4(v2, v3);
    *(_BYTE *)(a1 + 396) = 1;
    return 1;
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 519);
    *(_BYTE *)(a1 + 397) = 0;
    sub_800268BC(a1, (int)*(&off_800E8B9C + v5 + 7));
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 6);
    v6 = *(unsigned __int8 *)(a1 + 519);
    result = 2;
    *(_BYTE *)(a1 + 396) = 0;
    if ( v6 == 2 )
      return (int)sub_80024104(a1, 275);
  }
  return result;
}

