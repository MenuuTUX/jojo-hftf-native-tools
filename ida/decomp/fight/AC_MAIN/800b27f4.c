// sub_800B27F4
int __fastcall sub_800B27F4(_BYTE *a1)
{
  int v2; // $v1
  int result; // $v0

  v2 = (unsigned __int8)a1[507];
  a1[508] = 0;
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
      sub_800BB7BC((int)a1);
  }
  else
  {
    result = sub_800B46A4((int)a1);
    if ( result != 0 )
      return result;
  }
  if ( (char)a1[77] == -1 )
    return sub_800AF7EC((int)a1);
  else
    return sub_80026A04((int)a1);
}

