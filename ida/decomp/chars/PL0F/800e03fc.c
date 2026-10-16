// sub_800E03FC
int __fastcall sub_800E03FC(_BYTE *a1)
{
  int result; // $v0

  if ( a1[396] != 0 )
    return off_800E74D8[(unsigned __int8)a1[8]]();
  if ( (char)a1[77] == -1 )
    return sub_800AF7EC((int)a1);
  result = sub_800B46A4((int)a1);
  if ( result == 0 )
    return sub_80026A04((int)a1);
  return result;
}

