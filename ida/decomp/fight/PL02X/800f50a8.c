// sub_800F50A8
int __fastcall sub_800F50A8(_BYTE *a1)
{
  int result; // $v0

  result = sub_800B46A4((int)a1);
  if ( result == 0 )
  {
    if ( a1[513] != 0 )
    {
      return sub_800F5768(a1);
    }
    else if ( a1[508] == 1 )
    {
      return sub_800F5354((int)a1);
    }
    else
    {
      return ((int (__fastcall *)(_BYTE *))off_800FF414[(unsigned __int8)a1[519]])(a1);
    }
  }
  return result;
}

