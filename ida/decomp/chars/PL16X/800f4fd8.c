// sub_800F4FD8
int __fastcall sub_800F4FD8(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800F5144();
  if ( a1[508] == 1 )
    return sub_800F5330();
  return off_800FBF74[(unsigned __int8)a1[519]]();
}

