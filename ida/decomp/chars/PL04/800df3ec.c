// sub_800DF3EC
int __fastcall sub_800DF3EC(_BYTE *a1)
{
  int (**v2)(); // $v0

  if ( a1[508] != 0 )
  {
    if ( a1[513] != 0 )
      sub_800DF868(a1);
    else
      sub_800DF740();
  }
  else
  {
    if ( a1[513] != 0 )
      v2 = off_800E99EC;
    else
      v2 = off_800E99C8;
    ((void (__fastcall *)(_BYTE *))v2[(unsigned __int8)a1[519]])(a1);
  }
  return sub_800BB30C((int)a1);
}

