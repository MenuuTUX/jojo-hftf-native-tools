// sub_800F5220
int __fastcall sub_800F5220(_BYTE *a1)
{
  int (**v2)(); // $v0

  if ( a1[508] == 1 )
  {
    if ( a1[513] != 0 )
      return sub_800F5B84();
    else
      return sub_800F589C();
  }
  else
  {
    if ( a1[513] != 0 )
      v2 = off_800FF24C;
    else
      v2 = off_800FF228;
    return v2[(unsigned __int8)a1[519]]();
  }
}

