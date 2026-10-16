// sub_800E1174
int __fastcall sub_800E1174(int a1)
{
  _BYTE *v2; // $s1
  int result; // $v0

  v2 = *(_BYTE **)(a1 + 368);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_800268BC(a1, off_800EA2CC);
    ++*(_BYTE *)(a1 + 7);
  }
  sub_80026A04(a1);
  result = 119;
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    if ( v2[506] != 8 || v2[518] != 8 || (result = 10, v2[517] == 0) || v2[543] == 10 )
    {
      sub_800268BC(a1, off_800EA2D8);
      result = *(unsigned __int8 *)(a1 + 7) + 1;
      *(_BYTE *)(a1 + 7) = result;
    }
  }
  else if ( *(_BYTE *)(a1 + 543) == 119 )
  {
    *(_BYTE *)(a1 + 543) = 0;
    return sub_800AF7EC(a1);
  }
  return result;
}

