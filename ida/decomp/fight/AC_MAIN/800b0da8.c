// sub_800B0DA8
int __fastcall sub_800B0DA8(char *a1)
{
  if ( a1[507] != 0 )
  {
    if ( a1[507] == 1 )
      sub_800BB7BC((int)a1);
  }
  else if ( a1[513] == 0 )
  {
    if ( sub_800B1698((int)a1) != 0 )
      return sub_800B1E38((int)a1);
    if ( sub_800B0F10((int)a1) )
      return sub_800B0F3C((int)a1);
    if ( sub_800B3348((int)a1) )
      return sub_800C0AF4((int)a1);
    if ( sub_800B0160((int)a1) )
      return sub_800B0174((int)a1);
    if ( sub_800B09DC((int)a1) != 0 )
      return sub_800B0ABC((int)a1);
    if ( a1[508] == 1 )
    {
      if ( sub_800B12C0((int)a1) )
        return sub_800B12D4(a1);
    }
    else if ( sub_800AFCE8((int)a1) != 0 )
    {
      return sub_800AFDF8((int)a1);
    }
  }
  if ( a1[77] == -1 )
    return sub_800AF7EC((int)a1);
  else
    return sub_80026A04((int)a1);
}

