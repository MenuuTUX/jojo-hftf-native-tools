// sub_800DF944
int __fastcall sub_800DF944(int a1)
{
  int result; // $v0

  result = sub_800B46A4(a1);
  if ( result == 0 )
  {
    if ( sub_800B09DC(a1) == 0 || *(_BYTE *)(a1 + 319) != 0 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      else
        return sub_80026A04(a1);
    }
    else
    {
      return sub_800B0ABC(a1);
    }
  }
  return result;
}

