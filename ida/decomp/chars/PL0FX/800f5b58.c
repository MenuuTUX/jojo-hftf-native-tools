// sub_800F5B58
int __fastcall sub_800F5B58(char *a1)
{
  int v2; // $v1
  int result; // $v0

  v2 = a1[77];
  if ( v2 == -1 )
    return sub_800AF7EC((int)a1);
  if ( v2 == 1 && a1[402] == 0 )
    sub_800268BC((int)a1, off_800FE3CC);
  if ( a1[318] == 0 && sub_800B09DC((int)a1) != 0 )
    sub_800B0ABC((int)a1);
  result = sub_800B46A4((int)a1);
  if ( result == 0 )
    return sub_80026A04((int)a1);
  return result;
}

