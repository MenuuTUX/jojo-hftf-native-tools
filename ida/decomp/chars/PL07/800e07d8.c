// sub_800E07D8
int __fastcall sub_800E07D8(_BYTE *a1)
{
  int result; // $v0

  if ( a1[7] == 0 )
  {
    result = (unsigned __int8)a1[7] + 1;
    if ( a1[517] != 0 )
      return result;
    a1[7] = result;
    sub_800268BC((int)a1, off_800E5914);
  }
  sub_80026A04((int)a1);
  result = -1;
  if ( (char)a1[77] == -1 )
    return sub_800AF7EC((int)a1);
  return result;
}

