// sub_800DF85C
int __fastcall sub_800DF85C(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800DFD54();
  if ( a1[508] == 1 )
    return sub_800DFA5C();
  return off_800E54B0[(unsigned __int8)a1[519]]();
}

