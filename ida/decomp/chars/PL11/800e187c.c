// sub_800E187C
int __fastcall sub_800E187C(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    return sub_800268BC(a1, (int)off_800E8BA0);
  }
  return result;
}

