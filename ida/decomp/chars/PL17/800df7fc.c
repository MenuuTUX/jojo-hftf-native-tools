// sub_800DF7FC
int __fastcall sub_800DF7FC(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800AF7EC((int)a1);
  if ( a1[508] == 1 )
    return sub_800DFBE8();
  return off_800E720C[(unsigned __int8)a1[519]]();
}

