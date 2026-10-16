// sub_800F8228
int __fastcall sub_800F8228(_BYTE *a1)
{
  _BYTE *v2; // $s1
  int v3; // $v1
  int result; // $v0
  char v5; // $a1

  v2 = a1 + 396;
  sub_80026A04((int)a1);
  if ( a1[8] == 0 && a1[78] != 0 )
  {
    ++a1[8];
    sub_800FCAF0(a1, 3, 0);
  }
  v3 = (char)a1[77];
  if ( v3 == -1 )
    return sub_800C1F38((int)a1);
  result = 9;
  if ( v3 == 1 )
  {
    a1[77] = 0;
    if ( *v2 == 9 )
      v5 = 30;
    else
      v5 = 46;
    return sub_800BB2A4((int)a1, v5);
  }
  return result;
}

