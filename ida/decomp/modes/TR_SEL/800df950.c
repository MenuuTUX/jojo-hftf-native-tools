// sub_800DF950
int __fastcall sub_800DF950(unsigned __int8 *a1)
{
  int v2; // $v1
  unsigned __int16 v3; // $a0
  int v4; // $a0
  int result; // $v0

  a1[2] = 3;
  ++a1[10];
  if ( sub_800DFA7C((int)a1) != 0 )
  {
    if ( v2 == v2 < 14 )
      a1[10] = 9;
  }
  else if ( (char)a1[10] >= 14 )
  {
    a1[10] = 0;
  }
  sub_80024408(v3, *a1);
  result = (unsigned __int16)sub_800E0040(v4);
  if ( result != 0 )
  {
    sub_80024408(0x141u, *a1);
    return sub_800DFAD4();
  }
  return result;
}

