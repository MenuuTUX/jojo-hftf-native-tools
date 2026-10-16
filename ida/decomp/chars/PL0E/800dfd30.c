// sub_800DFD30
int __fastcall sub_800DFD30(_BYTE *a1)
{
  int result; // $v0

  result = sub_800B46A4((int)a1);
  if ( result == 0 )
  {
    if ( a1[513] != 0 )
    {
      return sub_800E039C(a1);
    }
    else if ( a1[508] == 1 )
    {
      return sub_800DFEE0(a1);
    }
    else
    {
      return ((int (__fastcall *)(_BYTE *))off_800E6628[(unsigned __int8)a1[519]])(a1);
    }
  }
  return result;
}

