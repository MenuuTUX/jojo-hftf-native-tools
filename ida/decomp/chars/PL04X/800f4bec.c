// sub_800F4BEC
int __fastcall sub_800F4BEC(_BYTE *a1)
{
  int (**v2)(); // $v0

  if ( a1[508] != 0 )
  {
    if ( a1[513] != 0 )
      sub_800F5068(a1);
    else
      sub_800F4F40();
  }
  else
  {
    if ( a1[513] != 0 )
      v2 = off_800FF1EC;
    else
      v2 = off_800FF1C8;
    ((void (__fastcall *)(_BYTE *))v2[(unsigned __int8)a1[519]])(a1);
  }
  return sub_800BB30C((int)a1);
}

