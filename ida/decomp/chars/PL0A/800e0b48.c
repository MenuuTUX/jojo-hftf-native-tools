// sub_800E0B48
int __fastcall sub_800E0B48(int a1)
{
  int result; // $v0
  __int16 v3; // $v0
  bool v4; // dc

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_800268BC(a1, off_800EA290);
    ++*(_BYTE *)(a1 + 7);
  }
  sub_80026A04(a1);
  result = -1;
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    v3 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v3;
    v4 = v3 != -1;
    result = -2146500608;
    if ( !v4 )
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

