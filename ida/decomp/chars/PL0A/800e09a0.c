// sub_800E09A0
int __fastcall sub_800E09A0(int a1)
{
  _BYTE *v2; // $s1
  int result; // $v0

  v2 = *(_BYTE **)(a1 + 368);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_800268BC(a1, off_800EA290);
    ++*(_BYTE *)(a1 + 7);
  }
  sub_80026A04(a1);
  result = -1;
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    if ( v2[506] != 8 || v2[518] != 5 || (result = -2146500608, v2[543] != 0) )
    {
      sub_800268BC(a1, off_800EA294);
      result = *(unsigned __int8 *)(a1 + 7) + 1;
      *(_BYTE *)(a1 + 7) = result;
    }
  }
  else if ( *(char *)(a1 + 77) == -1 )
  {
    return sub_800AF7EC(a1);
  }
  return result;
}

