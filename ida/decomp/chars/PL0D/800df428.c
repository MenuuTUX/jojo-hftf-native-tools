// sub_800DF428
int __fastcall sub_800DF428(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  result = 1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800B2744(a1);
    }
  }
  else
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 396) == 0 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      return sub_800E0448(a1, 0);
    }
  }
  return result;
}

