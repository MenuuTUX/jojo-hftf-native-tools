// sub_800DF20C
int __fastcall sub_800DF20C(int a1)
{
  int v2; // $a1
  int result; // $v0

  v2 = *((__int16 *)&loc_800DF010 + (sub_80025BF8() & 7));
  result = -1;
  if ( v2 != -1 )
    return (int)sub_80024104(a1, v2);
  return result;
}

