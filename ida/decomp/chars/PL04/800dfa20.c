// sub_800DFA20
int __fastcall sub_800DFA20(_BYTE *a1)
{
  int (**v2)(); // $v0

  if ( a1[508] == 1 )
  {
    if ( a1[513] != 0 )
      return sub_800E0384();
    else
      return sub_800E009C();
  }
  else
  {
    if ( a1[513] != 0 )
      v2 = off_800E9A4C;
    else
      v2 = off_800E9A28;
    return v2[(unsigned __int8)a1[519]]();
  }
}

