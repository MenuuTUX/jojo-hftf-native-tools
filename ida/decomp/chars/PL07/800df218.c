// sub_800DF218
int __fastcall sub_800DF218(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800DF7DC();
  if ( a1[508] == 1 )
    return sub_800DF354();
  return off_800E5468[(unsigned __int8)a1[519]]();
}

