// sub_800E7784
int __fastcall sub_800E7784(_BYTE *a1)
{
  bool v2; // dc
  int result; // $v0

  a1[319] = 0;
  sub_800E7730((int)a1);
  a1[1] = 1;
  *a1 = 1;
  a1[319] = 0;
  v2 = sub_800B46A4((int)a1) != 0;
  result = -1;
  if ( !v2 )
  {
    if ( (char)a1[77] == -1 )
      return sub_800C1F38((int)a1);
    else
      return sub_80026A04((int)a1);
  }
  return result;
}

