// sub_800CA580
int __fastcall sub_800CA580(int a1)
{
  int result; // $v0

  LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = result;
  result = (__int16)result;
  if ( (__int16)result == -1 )
  {
    sub_80025724(a1);
    return (unsigned __int8)byte_80066C74-- - 1;
  }
  return result;
}

