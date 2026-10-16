// sub_800B1324
int __fastcall sub_800B1324(char *a1)
{
  int result; // $v0

  a1[508] = 0;
  if ( byte_80066CC4 != 0 )
    sub_800AFCE8((int)a1);
  if ( a1[513] != 0 )
    goto LABEL_12;
  if ( a1[507] != 0 )
  {
    if ( a1[507] == 2 && sub_800B02A0((int)a1) )
      return sub_800B02B4((int)a1);
    goto LABEL_12;
  }
  if ( sub_800B09DC((int)a1) != 0 )
    return sub_800B0ABC((int)a1);
  result = sub_800B46A4((int)a1);
  if ( result == 0 )
  {
LABEL_12:
    if ( a1[77] == -1 )
      return sub_800AF7EC((int)a1);
    else
      return sub_80026A04((int)a1);
  }
  return result;
}

