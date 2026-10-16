// sub_800B114C
int __fastcall sub_800B114C(_BYTE *a1)
{
  a1[508] = 1;
  if ( byte_80066CC4 != 0 )
    sub_800AFCE8((int)a1);
  if ( a1[507] == 0 )
  {
    if ( !sub_800B02A0((int)a1) )
    {
      if ( sub_800B1698((int)a1) != 0 )
        return sub_800B1E38((int)a1);
      if ( sub_800B3348((int)a1) )
        return sub_800C0AF4((int)a1);
      if ( sub_800B140C(a1) )
        return sub_800B146C((int)a1);
      if ( sub_800B09DC((int)a1) != 0 )
        return sub_800B0ABC((int)a1);
      if ( sub_800B12C0((int)a1) )
        return sub_800B12D4(a1);
      goto LABEL_20;
    }
    return sub_800B02B4((int)a1);
  }
  if ( a1[507] == 1 )
  {
    if ( a1[311] != 6 )
      sub_800BB7BC((int)a1);
    return sub_80026A04((int)a1);
  }
  if ( sub_800B02A0((int)a1) )
    return sub_800B02B4((int)a1);
LABEL_20:
  if ( sub_800B0D04((int)a1) )
    return sub_800B0D1C(a1);
  return sub_80026A04((int)a1);
}

