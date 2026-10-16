// sub_800321DC
int __fastcall sub_800321DC(char a1, char a2, unsigned __int8 a3)
{
  int result; // $v0

  result = sub_80025548(a3, 31, a1);
  if ( result != 0 )
  {
    *(_BYTE *)(result + 4) = a2;
    *(_BYTE *)(result + 10) = a3;
  }
  return result;
}

