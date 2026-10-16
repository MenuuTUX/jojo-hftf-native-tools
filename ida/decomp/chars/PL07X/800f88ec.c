// sub_800F88EC
int __fastcall sub_800F88EC(_BYTE *a1)
{
  int result; // $v0
  char v3; // $v1

  if ( a1[7] == 0 )
  {
    sub_800268BC((int)a1, off_800FE2E8);
    ++a1[7];
    sub_80024104((int)a1, 282);
  }
  sub_80026A04((int)a1);
  result = -1;
  if ( (char)a1[77] == -1 )
  {
    v3 = a1[8];
    a1[263] = 30;
    a1[519] = v3;
    return sub_800C3EF8((int)a1);
  }
  return result;
}

