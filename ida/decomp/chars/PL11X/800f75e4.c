// sub_800F75E4
int __fastcall sub_800F75E4(_BYTE *a1)
{
  int result; // $v0
  int v3; // $v0

  result = 1;
  if ( a1[8] == 0 )
  {
    a1[8] = 1;
    return result;
  }
  if ( a1[8] == 1 )
  {
    v3 = (unsigned __int8)a1[319];
    a1[517] = 0;
    a1[507] = 0;
    if ( v3 == 0 )
    {
      if ( sub_800B0F10((int)a1) )
        return sub_800B0F3C((int)a1);
      if ( sub_800B140C(a1) )
        return sub_800B146C((int)a1);
      if ( sub_800B09DC((int)a1) != 0 )
        return sub_800B0ABC((int)a1);
      if ( sub_800B1698((int)a1) != 0 )
        return sub_800B1E38((int)a1);
      if ( sub_800B0160((int)a1) )
        return sub_800B0174((int)a1);
      if ( sub_800B0D04((int)a1) )
        return sub_800B0D1C(a1);
      if ( a1[508] == 1 )
      {
        if ( sub_800B12C0((int)a1) )
          return sub_800B12D4(a1);
      }
      else
      {
        if ( sub_800B1094((int)a1) )
          return sub_800B10C0((int)a1);
        if ( sub_800AFCE8((int)a1) != 0 )
          return sub_800AFDF8((int)a1);
      }
    }
    if ( (char)a1[77] == -1 )
      return sub_800AF7EC((int)a1);
    else
      return sub_80026A04((int)a1);
  }
  return result;
}

