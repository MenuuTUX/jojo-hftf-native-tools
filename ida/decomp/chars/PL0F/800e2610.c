// sub_800E2610
int __fastcall sub_800E2610(_BYTE *a1)
{
  int result; // $v0

  sub_80026A04((int)a1);
  result = (char)a1[77];
  if ( a1[77] == 0 )
  {
    ++a1[7];
    sub_800BC074((int)a1, 32, 72);
    sub_800BB530((int)a1, 1u);
    a1[263] = 12;
    return 12;
  }
  return result;
}

