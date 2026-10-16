// sub_800DF8A8
int __fastcall sub_800DF8A8(_BYTE *a1)
{
  int result; // $v0

  result = sub_800B46A4((int)a1);
  if ( result == 0 )
  {
    if ( a1[513] != 0 )
    {
      return sub_800DFF68(a1);
    }
    else if ( a1[508] == 1 )
    {
      return sub_800DFB54(a1);
    }
    else
    {
      return ((int (__fastcall *)(_BYTE *))off_800E9C14[(unsigned __int8)a1[519]])(a1);
    }
  }
  return result;
}

