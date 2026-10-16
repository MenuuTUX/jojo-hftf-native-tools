// sub_800F76D8
int __fastcall sub_800F76D8(_BYTE *a1)
{
  int result; // $v0

  sub_80026A04((int)a1);
  if ( a1[313] != 0 )
    ++a1[7];
  result = -1;
  if ( (char)a1[77] == -1 )
    return sub_800AF7EC((int)a1);
  return result;
}

