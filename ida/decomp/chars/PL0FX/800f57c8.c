// sub_800F57C8
int __fastcall sub_800F57C8(_BYTE *a1)
{
  int (**v2)(); // $v0

  if ( a1[508] == 1 )
  {
    if ( a1[513] != 0 )
      return sub_800F61D8();
    else
      return sub_800F5EE0();
  }
  else
  {
    if ( a1[513] != 0 )
      v2 = off_800FCCA8;
    else
      v2 = off_800FCC84;
    return v2[(unsigned __int8)a1[519]]();
  }
}

